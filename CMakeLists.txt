cmake_minimum_required(VERSION 3.16)
project(data_structure_models VERSION 1.0.0 LANGUAGES C)

# C 标准统一
set(CMAKE_C_STANDARD 11)
set(CMAKE_C_STANDARD_REQUIRED ON)

# 默认构建类型，防漏配
if(NOT CMAKE_BUILD_TYPE AND NOT CMAKE_CONFIGURATION_TYPES)
    set(CMAKE_BUILD_TYPE Debug CACHE STRING "" FORCE)
endif()

# 统一的警告
if(MSVC)
    add_compile_options(/W4)
else()
    add_compile_options(-Wall -Wextra)
endif()

# 逐个挂子目录（路径带引号，防空格）


# 一、顺序表
# 固定长度顺序表
if(IS_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/Linear_list/Sequential_list/Fixed_length_sequential_table")
    add_subdirectory("Linear_list/Sequential_list/Fixed_length_sequential_table")
else()
    message(WARNING "Skipping missing subdirectory: Linear_list/Sequential_list/Fixed_length_sequential_table")
endif()
# 动态分配顺序表
if(IS_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/Linear_list/Sequential_list/Dynamically_allocated_sequential_table")
    add_subdirectory("Linear_list/Sequential_list/Dynamically_allocated_sequential_table")
else()
    message(WARNING "Skipping missing subdirectory: Linear_list/Sequential_list/Dynamically_allocated_sequential_table")
endif()


# 二、链表
# 单向链表
if(IS_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/Linear_list/Linked_list/Singly linked list")
    add_subdirectory("Linear_list/Linked_list/Singly linked list")
else()
    message(WARNING "Skipping missing subdirectory: Linear_list/Linked_list/Singly linked list")
endif()

# 双向链表（略）

# 循环链表（略）

# 静态链表（略）

# 三、栈
# 顺序栈
if(IS_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/Linear_list/Stack/Sequential_stack")
    add_subdirectory("Linear_list/Stack/Sequential_stack")
else()
    message(WARNING "Skipping missing subdirectory: Linear_list/Stack/Sequential_stack")
endif()

# 四、队列
# 顺序队列（略）

# 链式队列（略）

# 循环队列
if(IS_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/Linear_list/Queue/Circular_queue")
    add_subdirectory("Linear_list/Queue/Circular_queue")
else()
    message(WARNING "Skipping missing subdirectory: Linear_list/Queue/Circular_queue")
endif()

# 五、字符串

# 字符串的两种模式匹配算法（略）

# 六、树和二叉树
# 树模块公共 ADT 库（二叉树节点 + 顺序栈/顺序队列）
if(IS_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/Tree/common_adt")
    add_subdirectory("Tree/common_adt")
else()
    message(WARNING "Skipping missing subdirectory: Tree/common_adt")
endif()

# 顺序二叉树（略）

# 链式二叉树（略）

# 遍历二叉树
if(IS_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/Tree/Traversing_binary_tree")
    add_subdirectory("Tree/Traversing_binary_tree")
else()
    message(WARNING "Skipping missing subdirectory: Tree/Traversing_binary_tree")
endif()

# 线索二叉树
if(IS_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/Tree/Threaded_binary_tree")
    add_subdirectory("Tree/Threaded_binary_tree")
else()
    message(WARNING "Skipping missing subdirectory: Tree/Threaded_binary_tree")
endif()

# 树和森林

# 哈夫曼树和哈夫曼编码




# 七、图
# 图的通用数据结构库（栈和队列，存顶点下标）
if(IS_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/Gragh/common_adt")
    add_subdirectory("Gragh/common_adt")
else()
    message(WARNING "Skipping missing subdirectory: Gragh/common_adt")
endif()

# 遍历图（邻接矩阵版，静态库）
if(IS_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/Gragh/Traversing_gragh/ADMVERSION")
    add_subdirectory("Gragh/Traversing_gragh/ADMVERSION")
else()
    message(WARNING "Skipping missing subdirectory: Gragh/Traversing_gragh/ADMVERSION")
endif()

# 八、查找算法

# 九、排序算法
# 排序模块公共 ADT 库（队列/单链表/静态链表，服务基数排序）
if(IS_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/Sorting Algorithm/common_adt")
    add_subdirectory("Sorting Algorithm/common_adt")
else()
    message(WARNING "Skipping missing subdirectory: Sorting Algorithm/common_adt")
endif()

# 基数排序
if(IS_DIRECTORY "${CMAKE_CURRENT_SOURCE_DIR}/Sorting Algorithm/RadixSort")
    add_subdirectory("Sorting Algorithm/RadixSort")
else()
    message(WARNING "Skipping missing subdirectory: Sorting Algorithm/RadixSort")
endif()

# 十、算法效率分析

# add_subdirectory("Sequential_List")
# add_subdirectory("Linked_List")
# add_subdirectory("Stack")
# add_subdirectory("Queue")
# add_subdirectory("String")
# add_subdirectory("Tree")
# add_subdirectory("Gragh")
# add_subdirectory("Searching_Algorithm")
# add_subdirectory("Sorting_Algorithm")
# add_subdirectory("Algorithm_efficiency_analysis")