cmake_minimum_required(VERSION 4.2.3)
project(GestGarage VERSION 1.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 20)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

# Création d'une bibliothèque statique interne
add_library(fib_lib STATIC src/polymorph.cpp src/Garage.cpp)

# Indique où trouver les fichiers d'en-tête (.hpp) pour cette bibliothèque
# PUBLIC signifie que la bibliothèque et ceux qui l'utilisent verront ce dossier

target_include_directories(fib_lib PUBLIC include)

# Création de l'exécutable principal
add_executable(gar 
		src/poly.cpp 
		src/polymorph.cpp 
		src/Garage.cpp
		)

# Liaison de la bibliothèque à l'exécutable
target_link_libraries(gar PRIVATE fib_lib)

if(CMAKE_CXX_COMPILER_ID MATCHES "GNU|Clang")
    target_compile_options(gar PRIVATE -Wall -Wextra -g)
endif()

set_target_properties(gar PROPERTIES
    RUNTIME_OUTPUT_DIRECTORY "${CMAKE_BINARY_DIR}/bin"
)
