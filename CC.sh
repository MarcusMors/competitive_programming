#!/bin/bash

# Set the filename variables
file="$1"
cppFile="${file}.cpp"
outFile="${file}.out"

# Check if the .cpp file exists
if [ ! -f "$cppFile" ]; then
  echo -e "Error: $cppFile does not exist.\n..........................................."
  exit 1
fi

# Check if the binary exists
if [ ! -f "$outFile" ] || [ "$cppFile" -nt "$outFile" ]; then
  # Compile the C++ file if the .cpp file is newer than the binary or if binary doesn't exist
  g++ -std=c++23 -O0 -g3 -fno-omit-frame-pointer -fsanitize=address -fsanitize=undefined -Wall -Wextra -Wshadow -Wnon-virtual-dtor -pedantic -Wold-style-cast -Wformat=2 "$cppFile" -o "$outFile"
  if [ $? -ne 0 ]; then
    echo -e "Compilation failed\n-----------------------------------------------"
    exit 1
  fi
  echo -e "Compilation successful.\n----------------------------------------------"
fi


echo -e "Executing code\n----------------------------------------------"
# Execute the binary
LASAN_OPTIONS=exit_code=0 ./"$outFile"


# Control runtime behavior
# LASAN_OPTIONS=exit_code=0 ./a.out #to not stop execution when error

# ASAN_OPTIONS=key=value:key=value ./a.out # Pass env variables
# ASAN_OPTIONS=help=true ./a.out #Show what you can do in ASAN
# https://www.youtube.com/watch?v=1RxMPEVBMJA