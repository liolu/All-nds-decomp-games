/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
/* thunkobj: keep func_0202f3f8 */
namespace std {
    class bad_alloc {
    public:
        int x;
    };
} // namespace std
typedef void (*new_handler)(void);
extern "C" void *func_02020c64(unsigned long);
extern "C" void func_0202f3b4(void);
extern "C" new_handler data_02042180;
extern "C" void *func_0202f3f8(unsigned long size) throw(std::bad_alloc) {
    void *p;
    if (size == 0) {
        size = 4;
    }
    for (;;) {
        p = func_02020c64(size);
        if (p != 0) {
            break;
        }
        if (data_02042180 != 0) {
            data_02042180();
        } else {
            func_0202f3b4();
            break;
        }
    }
    return p;
}
