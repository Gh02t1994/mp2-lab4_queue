add_executable(test_tforwardlist
    test_main.cpp
    test_tforwardlist.cpp
)

target_link_libraries(test_tforwardlist PRIVATE gtest ${MP2_LIBRARY})

add_test(NAME TestForwardList COMMAND test_tforwardlist)


add_executable(test_tqueue
    test_main.cpp
    test_tqueue.cpp
)

target_link_libraries(test_tqueue PRIVATE gtest ${MP2_LIBRARY})

add_test(NAME TestQueue COMMAND test_tqueue)
