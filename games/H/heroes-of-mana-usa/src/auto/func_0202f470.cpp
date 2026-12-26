/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
namespace std {
    class bad_alloc {
    public:
        int x;
    };
} // namespace std
extern "C" void *func_0202f3f8(unsigned long size) throw(std::bad_alloc);
extern "C" void *func_0202f470(unsigned long size) throw(std::bad_alloc) {
    return func_0202f3f8(size);
}
