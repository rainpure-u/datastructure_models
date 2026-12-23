add_executable(radix_sort_in_que
    RadixSortInQue.c
)

add_executable(radix_sort_in_sln
    RadixSortInSLn.c
)

target_include_directories(radix_sort_in_que PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(radix_sort_in_que PRIVATE sorting_common_adt)

target_include_directories(radix_sort_in_sln PRIVATE ${CMAKE_CURRENT_SOURCE_DIR})
target_link_libraries(radix_sort_in_sln PRIVATE sorting_common_adt)
