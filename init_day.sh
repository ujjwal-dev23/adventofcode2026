#!/bin/bash

# Check if a day number was provided
if [ -z "$1" ]; then
    echo "Usage: $0 <day_number>"
    exit 1
fi

DAY_NUM=$1
DAY_FOLDER="problems/day$DAY_NUM"

echo "Setting up $DAY_FOLDER..."

# Create the new directory
mkdir -p "$DAY_FOLDER"

# Copy the boilerplate C++ file
cp templates/main_template.cpp "$DAY_FOLDER/main.cpp"

# Replace 'dayN.txt' placeholder with the correct day number
sed -i "s/dayN/day$DAY_NUM/g" "$DAY_FOLDER/main.cpp"

# Update 'problem_days' in root meson.build automatically
grep -q "'day$DAY_NUM'" meson.build || \
  sed -i "/^problem_days = /s/\]$/, 'day$DAY_NUM']/" meson.build

# Create the required meson.build file
cat << EOF > "$DAY_FOLDER/meson.build"
exe_day = executable(
    'day$DAY_NUM',
    'main.cpp',
    dependencies: [utils_dep],
)

test(
    'day$DAY_NUM',
    exe_day,
    args: ['--test']
)
EOF

echo "Setup complete. Start solving the problem in $DAY_FOLDER"
