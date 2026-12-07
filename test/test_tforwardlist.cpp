#include "tforwardlist.h"

#include <gtest.h>
#include <string>
#include <vector>

TEST(TForwardList, create_empty_list)
{
    TForwardList<int> list;

    EXPECT_TRUE(list.IsEmpty());
    EXPECT_EQ(list.Size(), 0);
}

TEST(TForwardList, create_from_vector)
{
    std::vector<int> v = {1, 2, 3};
    TForwardList<int> list(v);

    EXPECT_FALSE(list.IsEmpty());
    EXPECT_EQ(list.Size(), 3);
    EXPECT_EQ(list.Front(), 1);
    EXPECT_EQ(list.Back(), 3);
}

TEST(TForwardList, create_from_vector_with_one_element)
{
    std::vector<int> v = {7};
    TForwardList<int> list(v);

    EXPECT_EQ(list.Size(), 1);
    EXPECT_EQ(list.Front(), 7);
    EXPECT_EQ(list.Back(), 7);
}

TEST(TForwardList, push_back_to_empty_list)
{
    TForwardList<int> list;

    list.PushBack(10);

    EXPECT_FALSE(list.IsEmpty());
    EXPECT_EQ(list.Front(), 10);
    EXPECT_EQ(list.Back(), 10);
}

TEST(TForwardList, push_front_to_empty_list)
{
    TForwardList<int> list;

    list.PushFront(10);

    EXPECT_FALSE(list.IsEmpty());
    EXPECT_EQ(list.Front(), 10);
    EXPECT_EQ(list.Back(), 10);
}

TEST(TForwardList, push_back_multiple_elements)
{
    TForwardList<int> list;

    list.PushBack(10);
    list.PushBack(20);
    list.PushBack(30);

    EXPECT_EQ(list.Size(), 3);
    EXPECT_EQ(list.Front(), 10);
    EXPECT_EQ(list.Back(), 30);
}

TEST(TForwardList, push_front_multiple_elements)
{
    TForwardList<int> list;

    list.PushFront(10);
    list.PushFront(20);
    list.PushFront(30);

    EXPECT_EQ(list.Size(), 3);
    EXPECT_EQ(list.Front(), 30);
    EXPECT_EQ(list.Back(), 10);
}

TEST(TForwardList, push_front_and_push_back)
{
    TForwardList<int> list;

    list.PushBack(2);
    list.PushFront(1);
    list.PushBack(3);

    EXPECT_EQ(list.Size(), 3);
    EXPECT_EQ(list.Front(), 1);
    EXPECT_EQ(list.Back(), 3);
}

TEST(TForwardList, erase_front)
{
    std::vector<int> v = {1, 2, 3};
    TForwardList<int> list(v);

    list.EraseFront();

    EXPECT_EQ(list.Size(), 2);
    EXPECT_EQ(list.Front(), 2);
    EXPECT_EQ(list.Back(), 3);
}

TEST(TForwardList, erase_front_last_element)
{
    TForwardList<int> list;
    list.PushBack(10);

    list.EraseFront();

    EXPECT_TRUE(list.IsEmpty());
}

TEST(TForwardList, push_back_after_erase_front_of_last_element)
{
    TForwardList<int> list;
    list.PushBack(10);
    list.EraseFront();

    list.PushBack(20);

    EXPECT_EQ(list.Size(), 1);
    EXPECT_EQ(list.Front(), 20);
    EXPECT_EQ(list.Back(), 20);
}

TEST(TForwardList, erase_back)
{
    std::vector<int> v = {1, 2, 3};
    TForwardList<int> list(v);

    list.EraseBack();

    EXPECT_EQ(list.Size(), 2);
    EXPECT_EQ(list.Front(), 1);
    EXPECT_EQ(list.Back(), 2);
}

TEST(TForwardList, erase_back_last_element)
{
    TForwardList<int> list;
    list.PushBack(10);

    list.EraseBack();

    EXPECT_TRUE(list.IsEmpty());
}

TEST(TForwardList, push_back_after_erase_back)
{
    std::vector<int> v = {1, 2};
    TForwardList<int> list(v);

    list.EraseBack();
    list.PushBack(5);

    EXPECT_EQ(list.Size(), 2);
    EXPECT_EQ(list.Front(), 1);
    EXPECT_EQ(list.Back(), 5);
}

TEST(TForwardList, erase_all_elements)
{
    std::vector<int> v = {1, 2, 3};
    TForwardList<int> list(v);

    list.EraseFront();
    list.EraseBack();
    list.EraseFront();

    EXPECT_TRUE(list.IsEmpty());
}

TEST(TForwardList, erase_front_from_empty_list)
{
    TForwardList<int> list;

    EXPECT_THROW(list.EraseFront(), std::out_of_range);
}

TEST(TForwardList, erase_back_from_empty_list)
{
    TForwardList<int> list;

    EXPECT_THROW(list.EraseBack(), std::out_of_range);
}

TEST(TForwardList, front_of_empty_list)
{
    TForwardList<int> list;

    EXPECT_THROW(list.Front(), std::out_of_range);
}

TEST(TForwardList, back_of_empty_list)
{
    TForwardList<int> list;

    EXPECT_THROW(list.Back(), std::out_of_range);
}

TEST(TForwardList, clear_list)
{
    std::vector<int> v = {1, 2, 3};
    TForwardList<int> list(v);

    list.clear();

    EXPECT_TRUE(list.IsEmpty());
    EXPECT_EQ(list.Size(), 0);
}

TEST(TForwardList, push_after_clear)
{
    std::vector<int> v = {1, 2, 3};
    TForwardList<int> list(v);

    list.clear();
    list.PushBack(10);

    EXPECT_EQ(list.Size(), 1);
    EXPECT_EQ(list.Front(), 10);
    EXPECT_EQ(list.Back(), 10);
}

TEST(TForwardList, copy_constructor)
{
    std::vector<int> v = {1, 2, 3};
    TForwardList<int> list1(v);

    TForwardList<int> list2(list1);

    EXPECT_EQ(list2.Size(), 3);
    EXPECT_EQ(list2.Front(), 1);
    EXPECT_EQ(list2.Back(), 3);
}

TEST(TForwardList, copy_is_independent)
{
    std::vector<int> v = {1, 2, 3};
    TForwardList<int> list1(v);

    TForwardList<int> list2(list1);
    list2.EraseFront();
    list2.PushBack(4);

    EXPECT_EQ(list1.Size(), 3);
    EXPECT_EQ(list1.Front(), 1);
    EXPECT_EQ(list1.Back(), 3);

    EXPECT_EQ(list2.Size(), 3);
    EXPECT_EQ(list2.Front(), 2);
    EXPECT_EQ(list2.Back(), 4);
}

TEST(TForwardList, copy_empty_list)
{
    TForwardList<int> list1;

    TForwardList<int> list2(list1);

    EXPECT_TRUE(list2.IsEmpty());
}

TEST(TForwardList, assignment_operator)
{
    std::vector<int> v = {1, 2, 3};
    TForwardList<int> list1(v);
    TForwardList<int> list2;

    list2 = list1;

    EXPECT_EQ(list2.Size(), 3);
    EXPECT_EQ(list2.Front(), 1);
    EXPECT_EQ(list2.Back(), 3);
}

TEST(TForwardList, assignment_replaces_old_content)
{
    std::vector<int> v1 = {1, 2, 3};
    std::vector<int> v2 = {10, 20};
    TForwardList<int> list1(v1);
    TForwardList<int> list2(v2);

    list2 = list1;

    EXPECT_EQ(list2.Size(), 3);
    EXPECT_EQ(list2.Front(), 1);
    EXPECT_EQ(list2.Back(), 3);
}

TEST(TForwardList, assignment_is_independent)
{
    std::vector<int> v = {1, 2, 3};
    TForwardList<int> list1(v);
    TForwardList<int> list2;

    list2 = list1;
    list2.EraseFront();

    EXPECT_EQ(list1.Size(), 3);
    EXPECT_EQ(list1.Front(), 1);
}

TEST(TForwardList, assignment_of_empty_list)
{
    std::vector<int> v = {1, 2, 3};
    TForwardList<int> list1;
    TForwardList<int> list2(v);

    list2 = list1;

    EXPECT_TRUE(list2.IsEmpty());
}

TEST(TForwardList, self_assignment)
{
    std::vector<int> v = {1, 2, 3};
    TForwardList<int> list(v);
    TForwardList<int>& ref = list;

    list = ref;

    EXPECT_EQ(list.Size(), 3);
    EXPECT_EQ(list.Front(), 1);
    EXPECT_EQ(list.Back(), 3);
}

TEST(TForwardList, work_with_string)
{
    TForwardList<std::string> list;

    list.PushBack("abc");
    list.PushBack("def");

    EXPECT_EQ(list.Front(), "abc");
    EXPECT_EQ(list.Back(), "def");
}

TEST(TForwardList, work_with_double)
{
    TForwardList<double> list;

    list.PushBack(3.14);
    list.PushBack(2.71);

    EXPECT_DOUBLE_EQ(list.Front(), 3.14);
    EXPECT_DOUBLE_EQ(list.Back(), 2.71);
}
