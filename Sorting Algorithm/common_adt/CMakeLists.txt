add_library(sorting_common_adt STATIC
    Queue/Queue_f_ADT.c
    "Singly Linked List/s_lin_list_f_ADT.c"
)
# PUBLIC：对外暴露各分类的头文件路径，上层项目直接 #include "Queue_f_ADT.h" 等
target_include_directories(sorting_common_adt PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/Queue
    "${CMAKE_CURRENT_SOURCE_DIR}/Singly Linked List"
    "${CMAKE_CURRENT_SOURCE_DIR}/Static Linked List"
)
