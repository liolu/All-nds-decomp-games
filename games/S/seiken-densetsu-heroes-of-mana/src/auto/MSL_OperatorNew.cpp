/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
/* thunkobj: keep MSL_OperatorNew */
namespace std {
    class bad_alloc {
    public:
        int x;
    };
} // namespace std
typedef void (*new_handler)(void);
extern "C" void *malloc(unsigned long);
extern "C" void _ZSt17__throw_bad_allocv(void);
extern "C" new_handler data_0203e500;
extern "C" void *MSL_OperatorNew(unsigned long size) throw(std::bad_alloc) {
    void *p;
    if (size == 0) {
        size = 4;
    }
    for (;;) {
        p = malloc(size);
        if (p != 0) {
            break;
        }
        if (data_0203e500 != 0) {
            data_0203e500();
        } else {
            _ZSt17__throw_bad_allocv();
            break;
        }
    }
    return p;
}
