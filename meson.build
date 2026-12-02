project(
  'AdventOfCode2026',
  'cpp',
  version: '1.0.0',
  default_options: ['cpp_std=c++23'],
)

# Define the Utilities Library
subdir('utils')

# Define each problems files
problem_days = ['day1']

foreach day : problem_days
  subdir('problems/' + day)
endforeach
