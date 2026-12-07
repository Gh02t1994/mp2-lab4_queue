#ifndef TQUEUE_H
#define TQUEUE_H

#include <iostream>
#include <stdexcept>
#include "tforwardlist.h"

using namespace std;

template<class T>
class Queue
{
  private:
    TForwardList<T> queue;

  public:
    bool IsEmpty()
    {
      return queue.IsEmpty();
    }

    void push(const T& val)
    {
      queue.PushBack(val);
    }

    T top()
    {
      if (!IsEmpty())
      {
        return queue.Front();
      }
      else
      {
        throw out_of_range("Empty queue");
      }
    }

    void pop()
    {
      if (!IsEmpty())
      {
        queue.EraseFront();
      }
      else
      {
        throw out_of_range("Empty queue");
      }
    }
};

#endif
