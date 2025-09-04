# Additional clean files
cmake_minimum_required(VERSION 3.16)

if("${CONFIG}" STREQUAL "" OR "${CONFIG}" STREQUAL "Debug")
  file(REMOVE_RECURSE
  "assets/CMakeFiles/pegasus-assets_autogen.dir/AutogenUsed.txt"
  "assets/CMakeFiles/pegasus-assets_autogen.dir/ParseCache.txt"
  "assets/pegasus-assets_autogen"
  "assets/rcc_object_assets_autogen"
  "src/app/CMakeFiles/pegasus-fe_autogen.dir/AutogenUsed.txt"
  "src/app/CMakeFiles/pegasus-fe_autogen.dir/ParseCache.txt"
  "src/app/CMakeFiles/pegasus-locales_autogen.dir/AutogenUsed.txt"
  "src/app/CMakeFiles/pegasus-locales_autogen.dir/ParseCache.txt"
  "src/app/pegasus-fe_autogen"
  "src/app/pegasus-locales_autogen"
  "src/backend/CMakeFiles/pegasus-backend_autogen.dir/AutogenUsed.txt"
  "src/backend/CMakeFiles/pegasus-backend_autogen.dir/ParseCache.txt"
  "src/backend/pegasus-backend_autogen"
  "src/frontend/CMakeFiles/pegasus-qml_autogen.dir/AutogenUsed.txt"
  "src/frontend/CMakeFiles/pegasus-qml_autogen.dir/ParseCache.txt"
  "src/frontend/pegasus-qml_autogen"
  "thirdparty/SortFilterProxyModel/CMakeFiles/SortFilterProxyModel_autogen.dir/AutogenUsed.txt"
  "thirdparty/SortFilterProxyModel/CMakeFiles/SortFilterProxyModel_autogen.dir/ParseCache.txt"
  "thirdparty/SortFilterProxyModel/SortFilterProxyModel_autogen"
  )
endif()
