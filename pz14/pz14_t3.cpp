#include <iostream>
#include <algorithm>
#include <stdexcept>

class MinStack {
private:
    struct Node {
        int value;
        int minValue;
        Node* next;

        Node(int v, int m, Node* n) : value(v), minValue(m), next(n) {}
    };

    Node* head = nullptr;

public:
    MinStack() = default;

    ~MinStack() {
        while (head != nullptr) {
            Node* temp = head;
            head = head->next;
            delete temp;
        }
    }

    // Запрещаем копирование, чтобы не было двойного удаления памяти
    MinStack(const MinStack&) = delete;
    MinStack& operator=(const MinStack&) = delete;

    // Добавление элемента в вершину стека — O(1)
    void push(int x) {
        int newMin = head ? std::min(x, head->minValue) : x;
        head = new Node(x, newMin, head);
    }

    // Извлечение элемента из вершины стека — O(1)
    void pop() {
        if (empty()) {
            throw std::underflow_error("pop from empty stack");
        }

        Node* temp = head;
        head = head->next;
        delete temp;
    }

    // Проверка на пустоту — O(1)
    bool empty() const {
        return head == nullptr;
    }

    // Просмотр верхнего элемента — O(1)
    int top() const {
        if (empty()) {
            throw std::underflow_error("top from empty stack");
        }
        return head->value;
    }

    // Получение минимального элемента — O(1)
    int getMin() const {
        if (empty()) {
            throw std::underflow_error("getMin from empty stack");
        }
        return head->minValue;
    }
};

int main() {
    MinStack st;

    st.push(5);
    st.push(2);
    st.push(7);

    std::cout << st.getMin() << '\n'; // 2

    st.pop();
    std::cout << st.getMin() << '\n'; // 2

    st.pop();
    std::cout << st.getMin() << '\n'; // 5

    st.pop();
    std::cout << (st.empty() ? "empty" : "not empty") << '\n'; // empty

    return 0;
}