# Создаем библиотеку geometry из файла geometry.cpp
add_library(geometry_lab geometry.cpp)

# Указываем директорию с заголовочными файлами (если .h лежит рядом в src/)
target_include_directories(geometry_lab PUBLIC ${CMAKE_CURRENT_SOURCE_DIR}/geometry_lab/scr)
