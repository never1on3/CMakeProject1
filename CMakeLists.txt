# CMakeList.txt: файл проекта CMake верхнего уровня; проведите глобальную конфигурацию
# и включите сюда подпроекты.
#
cmake_minimum_required (VERSION 3.16)

# Включение горячей перезагрузки для компиляторов MSVC, если поддерживается.
if (POLICY CMP0141)
  cmake_policy(SET CMP0141 NEW)
  set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT "$<IF:$<AND:$<C_COMPILER_ID:MSVC>,$<CXX_COMPILER_ID:MSVC>>,$<$<CONFIG:Debug,RelWithDebInfo>:EditAndContinue>,$<$<CONFIG:Debug,RelWithDebInfo>:ProgramDatabase>>")
endif()

project ("CMakeProject1")

# Включите подпроекты.
add_subdirectory("Hospital-lab")
add_subdirectory("templates_hw2")
add_subdirectory("class_template")
add_subdirectory("fgsgfserfefwfeswefef")
add_subdirectory("kkpo")
add_subdirectory("massive_Recryt")
add_subdirectory("geometry_lab")
add_subdirectory("final_project")


