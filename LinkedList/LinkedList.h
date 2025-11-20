template <typename T>
struct Node {
    T data;
    Node* next;
    Node(T data, Node* next) {
        this->data = data;
        this->next = next;
    }
};

template<typename T>
class singleLinkedList {
    Node<T>* head;
    Node<T>* tail;

public:
    singleLinkedList() {
        head = nullptr;
        tail = nullptr;
    }

    void addNodeAtFront(T data) {
        Node<T>* newNode = new Node<T>(data, head);
        head = newNode;

        if (tail == nullptr) {
            tail = newNode;
        }
    }

    void addNodeAtEnd(T data) {
        Node<T>* newNode = new Node<T>(data, nullptr);

        if (head == nullptr) {
            head = newNode;
            tail = newNode;
            return;
        }
        tail->next = newNode;
        tail = newNode;
    }

    void print() {
        Node<T>* temp = head;
        while (temp != nullptr) {
            std::cout << temp->data << " ";
            temp = temp->next;
        }
        std::cout << std::endl;
    }

    void removeFromFront() {
        if (head == nullptr) {
            std::cout << "List is empty, nothing to delete" << std::endl;
            return;
        }

        Node<T>* temp = head;
        head = head->next;

        if (head == nullptr) {
            tail = nullptr;
        }

        delete temp;
    }

    void removeFromEnd() {
        if (head == nullptr) {
            std::cout << "List is empty, nothing to delete" << std::endl;
            return;
        }

        if (head->next == nullptr) {
            delete head;
            head = nullptr;
            tail = nullptr;
            return;
        }

        Node<T>* temp = head;
        while (temp->next != tail) {
            temp = temp->next;
        }

        delete tail;
        temp->next = nullptr;
        tail = temp;
    }

    int size() {
        int count = 0;
        Node<T>* temp = head;
        while (temp != nullptr) {
            count++;
            temp = temp->next;
        }
        return count;
    }

    Node<T>* find(T value) {
        Node<T>* temp = head;
        while (temp != nullptr) {
            if (temp->data == value) {
                return temp;
            }
            temp = temp->next;
        }
        return nullptr;
    }

    Node<T>* addressOfLast() {
        return tail;
    }
};
