/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
/* thunkobj: keep func_02031a1c */
namespace std {
    class bad_alloc {
    public:
        int x;
    };
} // namespace std
typedef void (*new_handler)(void);
extern "C" void *func_020234e0(unsigned long);
extern "C" void func_020319d8(void);
extern "C" new_handler data_0203e500;
extern "C" void *func_02031a1c(unsigned long size) throw(std::bad_alloc) {
    void *p;
    if (size == 0) {
        size = 4;
    }
    for (;;) {
        p = func_020234e0(size);
        if (p != 0) {
            break;
        }
        if (data_0203e500 != 0) {
            data_0203e500();
        } else {
            func_020319d8();
            break;
        }
    }
    return p;
}
