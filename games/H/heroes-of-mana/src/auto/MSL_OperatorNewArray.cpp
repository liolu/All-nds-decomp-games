/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
namespace std {
    class bad_alloc {
    public:
        int x;
    };
} // namespace std
extern "C" void *MSL_OperatorNew(unsigned long size) throw(std::bad_alloc);
extern "C" void *MSL_OperatorNewArray(unsigned long size) throw(std::bad_alloc) {
    return MSL_OperatorNew(size);
}
