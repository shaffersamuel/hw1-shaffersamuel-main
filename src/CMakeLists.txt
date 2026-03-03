# Copyright (c) 2024 Nathan Greenfield. All rights reserved

# If you create new headers files, add them to these list!
set(HEADER_FILES
    cipher.h
    fileio.h
    mathFuncs.h
)

# If you create new cpp files, add them to these list!
set(SOURCE_FILES
    cipher.cpp
    fileio.cpp
    mathFuncs.cpp
)

# Don't change this
add_library(src ${SOURCE_FILES} ${HEADER_FILES})

