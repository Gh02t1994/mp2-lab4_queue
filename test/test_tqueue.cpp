#include "tqueue.h"

#include <gtest.h>
#include <string>

TEST(TQueue, create_empty_queue)
{
    Queue<int> q;

    EXPECT_TRUE(q.IsEmpty());
}

TEST(TQueue, push_element)
{
    Queue<int> q;

    q.push(10);

    EXPECT_FALSE(q.IsEmpty());
    EXPECT_EQ(q.top(), 10);
}

TEST(TQueue, top_does_not_remove_element)
{
    Queue<int> q;
    q.push(10);

    EXPECT_EQ(q.top(), 10);
    EXPECT_EQ(q.top(), 10);
    EXPECT_FALSE(q.IsEmpty());
}

TEST(TQueue, push_multiple_elements)
{
    Queue<int> q;

    q.push(10);
    q.push(20);
    q.push(30);

    EXPECT_EQ(q.top(), 10);
}

TEST(TQueue, pop_element)
{
    Queue<int> q;

    q.push(10);
    q.push(20);

    q.pop();

    EXPECT_EQ(q.top(), 20);
}

TEST(TQueue, fifo_order)
{
    Queue<int> q;

    q.push(1);
    q.push(2);
    q.push(3);

    EXPECT_EQ(q.top(), 1);
    q.pop();
    EXPECT_EQ(q.top(), 2);
    q.pop();
    EXPECT_EQ(q.top(), 3);
    q.pop();

    EXPECT_TRUE(q.IsEmpty());
}

TEST(TQueue, pop_all_elements)
{
    Queue<int> q;

    q.push(10);
    q.push(20);

    q.pop();
    q.pop();

    EXPECT_TRUE(q.IsEmpty());
}

TEST(TQueue, push_after_pop_all_elements)
{
    Queue<int> q;

    q.push(10);
    q.pop();
    q.push(20);

    EXPECT_FALSE(q.IsEmpty());
    EXPECT_EQ(q.top(), 20);
}

TEST(TQueue, push_and_pop_alternately)
{
    Queue<int> q;

    q.push(1);
    q.push(2);
    q.pop();
    q.push(3);

    EXPECT_EQ(q.top(), 2);
    q.pop();
    EXPECT_EQ(q.top(), 3);
}

TEST(TQueue, queue_has_no_capacity_limit)
{
    Queue<int> q;

    for (int i = 0; i < 10000; ++i)
        q.push(i);

    for (int i = 0; i < 10000; ++i)
    {
        EXPECT_EQ(q.top(), i);
        q.pop();
    }

    EXPECT_TRUE(q.IsEmpty());
}

TEST(TQueue, top_from_empty_queue)
{
    Queue<int> q;

    EXPECT_THROW(q.top(), std::out_of_range);
}

TEST(TQueue, pop_from_empty_queue)
{
    Queue<int> q;

    EXPECT_THROW(q.pop(), std::out_of_range);
}

TEST(TQueue, top_after_pop_all_elements)
{
    Queue<int> q;

    q.push(10);
    q.pop();

    EXPECT_THROW(q.top(), std::out_of_range);
}

TEST(TQueue, copy_constructor)
{
    Queue<int> q1;

    q1.push(10);
    q1.push(20);

    Queue<int> q2(q1);

    EXPECT_EQ(q2.top(), 10);

    q2.pop();

    EXPECT_EQ(q2.top(), 20);
    EXPECT_EQ(q1.top(), 10);
}

TEST(TQueue, assignment_operator)
{
    Queue<int> q1;
    Queue<int> q2;

    q1.push(10);
    q1.push(20);
    q2.push(99);

    q2 = q1;

    EXPECT_EQ(q2.top(), 10);
    q2.pop();
    EXPECT_EQ(q2.top(), 20);
    EXPECT_EQ(q1.top(), 10);
}

TEST(TQueue, work_with_double)
{
    Queue<double> q;

    q.push(3.14);
    q.push(2.71);

    EXPECT_DOUBLE_EQ(q.top(), 3.14);
}

TEST(TQueue, work_with_string)
{
    Queue<std::string> q;

    q.push("first");
    q.push("second");

    EXPECT_EQ(q.top(), "first");
    q.pop();
    EXPECT_EQ(q.top(), "second");
}
