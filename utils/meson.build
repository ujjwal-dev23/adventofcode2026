# utils/meson.build

utils_sources = files(
  'input_parser.cpp',
)

# Build the static library
utils_lib = static_library('utils', utils_sources, install: false)

# Declare the dependency for other parts of the project
utils_dep = declare_dependency(link_with: utils_lib, include_directories: include_directories('.'))
