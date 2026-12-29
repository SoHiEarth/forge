cmake --build build --target all -- -j$(nproc)
cd build
./forge "${@}"
cd ..
