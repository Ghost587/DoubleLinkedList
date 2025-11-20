template <typename T>

struct DoubleNode {
    T data;
    DoubleNode* next;
    DoubleNode* prev;

    DoubleNode(T data, DoubleNode* next = nullptr, DoubleNode* prev = nullptr) {
        this->data = data;
        this->next = next;
        this->prev = prev;
    }
};

template <typename T>
class doubleLinkedList {
    DoubleNode<T>* head;
    DoubleNode<T>* tail;

public:
    doubleLinkedList() {
        head = nullptr;
        tail = nullptr;
    }

    void addAtFront(T data) {
        DoubleNode<T>* newNode = new DoubleNode<T>(data, head, nullptr);

        if (head != nullptr) {
            head->prev = newNode;
        }
        else {
            tail = newNode;
        }

        head = newNode;
    }

    void addAtEnd(T data) {
        DoubleNode<T>* newNode = new DoubleNode<T>(data, nullptr, tail);

        if (tail != nullptr) {
            tail->next = newNode;
        }
        else {
            head = newNode;
        }

        tail = newNode;
    }

    void removeFromFront() {
        if (head == nullptr) {
            std::cout << "List is empty, nothing to delete" << std::endl;
            return;
        }

        DoubleNode<T>* temp = head;
        head = head->next;

        if (head != nullptr) {
            head->prev = nullptr;
        }
        else {
            tail = nullptr;
        }

        delete temp;
    }

    void removeFromEnd() {
        if (tail == nullptr) {
            std::cout << "List is empty, nothing to delete" << std::endl;
            return;
        }

        DoubleNode<T>* temp = tail;
        tail = tail->prev;

        if (tail != nullptr) {
            tail->next = nullptr;
        }
        else {
            head = nullptr;
        }

        delete temp;
    }

    void print() {
        DoubleNode<T>* temp = head;
        while (temp != nullptr) {
            std::cout << temp->data << " ";
            temp = temp->next;
        }
        std::cout << std::endl;
    }

    int size() {
        int count = 0;
        DoubleNode<T>* temp = head;

        while (temp != nullptr) {
            count++;
            temp = temp->next;
        }

        return count;
    }
};
