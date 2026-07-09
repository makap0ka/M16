#include <iostream>

using namespace std;

template<class T>
class Stack
{
    enum { EMPTY = -1 };

    T* arr;
    int size;
    int topIndex;

public:

    Stack() = default;
    Stack(const Stack&) = delete;
    void Test() = delete;

    Stack(int size) : size(size)
    {
        arr = new T[size];
        topIndex = EMPTY;
    }

    bool IsFull() const
    {
        return topIndex == size - 1;
    }

    bool IsEmpty() const
    {
        return topIndex == EMPTY;
    }

    bool Push(T element)
    {
        if (!IsFull())
        {
            arr[++topIndex] = element;
            return true;
        }

        return false;
    }

    T Pop()
    {
        if (!IsEmpty())
        {
            return arr[topIndex--];
        }

        return T();
    }

    T Peek()
    {
        if (!IsEmpty())
        {
            return arr[topIndex];
        }

        return T();
    }

    int GetCount() const
    {
        return topIndex + 1;
    }

    void Print() const
    {
        for (int i = 0; i <= topIndex; i++)
        {
            cout << arr[i] << " ";
        }

        cout << endl;
    }

    ~Stack()
    {
        delete[] arr;
    }
};

int main()
{
    Stack<int> st(10);

    st.Push(11);
    st.Push(20);
    st.Push(31);
    st.Push(14);

    st.Print();

    cout << "Last element: " << st.Peek() << endl;

    while (!st.IsEmpty())
    {
        cout << "Element: " << st.Pop() << endl;
    }

    cout << "Size: " << st.GetCount() << endl;

    return 0;
}