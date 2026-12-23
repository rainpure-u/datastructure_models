add_library(gragh_common_adt STATIC
    Stack/Stack_f_ADT.c
    Queue/Queue_f_ADT.c
)
# PUBLIC：对外暴露各分类的头文件路径，上层项目直接 #include "Stack_f_ADT.h" 等
target_include_directories(gragh_common_adt PUBLIC
    ${CMAKE_CURRENT_SOURCE_DIR}/Stack
    ${CMAKE_CURRENT_SOURCE_DIR}/Queue
)
