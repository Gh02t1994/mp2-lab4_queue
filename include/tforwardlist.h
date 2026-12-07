#ifndef TFORWARDLIST_H
#define TFORWARDLIST_H

#include <iostream>
#include <stdexcept>
#include <vector>

using namespace std;

template<class T>
class TForwardList
{
private:
    struct Node
    {
        T value;
        Node* next;
    };

    Node* first;
    Node* last;
    int sz;

public:
    TForwardList() : first(nullptr), last(nullptr), sz(0) {}

    TForwardList(const std::vector<T>& v) : first(nullptr), last(nullptr), sz(0)
    {
        Node* newElem;
        newElem = new Node{v[v.size() - 1], nullptr};
        sz++;

        first = newElem;
        last = newElem;

        for (int i = (int)v.size() - 2; i >= 0; --i)
        {
            newElem = new Node{v[i], nullptr};
            sz++;
            newElem->next = first;
            first = newElem;
        }
    }

    void clear()
    {
        Node* nextElem;
        Node* delElem;

        nextElem = first;
        while (nextElem != nullptr)
        {
            delElem = nextElem;
            nextElem = nextElem->next;
            delete delElem;
            sz--;
        }

        first = last = nullptr;
    }

    bool IsEmpty() const
    {
        return sz == 0;
    }

    ~TForwardList()
    {
        clear();
    }

    TForwardList(const TForwardList<T>& other) : first(nullptr), last(nullptr), sz(0)
    {
        if (!other.IsEmpty())
        {
            Node* newElem;
            Node* tmp = other.first;
            newElem = new Node{tmp->value, nullptr};
            first = last = newElem;
            sz++;

            for (tmp = tmp->next; tmp != nullptr; tmp = tmp->next)
            {
                newElem = new Node{tmp->value, nullptr};
                last->next = newElem;
                last = newElem;
                sz++;
            }
        }
        else { sz = 0; first = last = nullptr; }
    }

    TForwardList<T>& operator=(const TForwardList<T>& other)
    {
        if (this != &other)
        {
            clear();
            if (!other.IsEmpty())
            {
                Node* newElem;
                Node* tmp;
                tmp = other.first;
                newElem = new Node{tmp->value, nullptr};
                first = last = newElem;
                sz++;

                for (tmp = tmp->next; tmp != nullptr; tmp = tmp->next)
                {
                    newElem = new Node{tmp->value, nullptr};
                    last->next = newElem;
                    last = newElem;
                    sz++;
                }
            }
            else { sz = 0; first = last = nullptr; }
        }

        return *this;
    }

    void PushFront(const T& val)
    {
        Node* newElem = new Node{val, first};
        first = newElem;
        sz++;

        if (last == nullptr)
        {
            last = first;
        }
    }

    void PushBack(const T& val)
    {
        Node* newElem = new Node{val, nullptr};
        if (IsEmpty())
        {
            first = last = newElem;
        }
        else
        {
            last->next = newElem;
            last = newElem;
        }
        sz++;
    }

    void EraseFront()
    {
        if (!IsEmpty())
        {
            Node* delElem;
            delElem = first;
            first = first->next;
            delete delElem;
            sz--;

            if (IsEmpty())
            {
                last = nullptr;
            }
        }
        else
        {
            throw out_of_range("Empty list");
        }
    }

    void EraseBack()
    {
        if (!IsEmpty())
        {
            if (sz == 1)
            {
                delete first;
                first = last = nullptr;
            }
            else
            {
                Node* delElem = last;
                Node* tmp = first;

                for (int i = 0; i < sz - 2; ++i)
                {
                    tmp = tmp->next;
                }

                last = tmp;
                last->next = nullptr;
                delete delElem;
            }
            sz--;
        }
        else
        {
            throw out_of_range("Empty list");
        }
    }

    int Size() const 
    {
        return sz;
    }

    T& Front()
    {
        if (!IsEmpty()) 
        {
            return first->value;
        }
        else
        {
            throw out_of_range("Empty list");
        }
    }

    T& Back()
    {
        if (!IsEmpty()) 
        {
            return last->value;
        }
        else
        {
            throw out_of_range("Empty list");
        }
    }
};

#endif
