template<typename C, typename T>
struct member {
    using Class = C;
    using Type = T;
};

template<typename C>
struct buggy_struct {
    using _ = member<C, void()>; // also fails with template R(A...) or any other function type.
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
