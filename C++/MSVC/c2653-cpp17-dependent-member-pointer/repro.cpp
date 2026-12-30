template<typename C, typename T>
struct member {
    using Class = C;
    using Type = T;
};

template<typename T>
struct func;

template<typename C, typename RT, typename... A>
struct func<member<C, RT(A...)>> {
    using _ = member<C, RT(A...)>;
    typename _::Type _::Class::* ptr; // Fails on MSVC (C2653), compiles on GCC & Clang
};

int main() {
    return 0;
}
