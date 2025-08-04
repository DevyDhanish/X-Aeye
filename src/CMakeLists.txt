cmake_minimum_required(VERSION 3.8)


file(
	GLOB
	SRC_FILES
	"*.cpp"
)

add_library(
	xaeye-core
	STATIC 
	${SRC_FILES}
)

link_directories(
	"$ENV{QTLIB}"
)

target_include_directories(
	xaeye-core
	PRIVATE
	"$ENV{QTINCLUDE}"
	"../include/"
)

find_package(
	Qt6
	COMPONENTS
	Widgets
	REQUIRED
)

target_link_libraries(
	xaeye-core
	PRIVATE
	Qt6::Widgets
)
