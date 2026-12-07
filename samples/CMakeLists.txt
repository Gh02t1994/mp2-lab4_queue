add_executable(sample_forwardlist sample_forwardlist.cpp)
target_link_libraries(sample_forwardlist PRIVATE ${MP2_LIBRARY})

add_executable(sample_queue sample_queue.cpp)
target_link_libraries(sample_queue PRIVATE ${MP2_LIBRARY})
