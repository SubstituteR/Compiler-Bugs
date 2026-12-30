template<typename C, typename T>
struct member {
    using Class = C;
    using Type = T;
};

template<typename C, typename RT, typename... A>
struct buggy_struct {
    using _ = member<C, RT(A...)>;
    typename _::Type _::Class::* ptr; // Fails on MSVC (/std:c++17+), compiles on GCC & Clang
};

template<typename C, typename T>
struct ok_struct {
    using _ = member<C, T>;
    typename _::Type _::Class::* ptr; // OK
};

int main() {
    return 0;
}
