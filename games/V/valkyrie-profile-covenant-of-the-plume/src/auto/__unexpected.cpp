/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
/* thunkobj: keep __unexpected */
/* CodeWarrior C++ exception runtime, ExceptionHandler.cpp. Public donor: GoldieLeGenie/DQIV-DECOMP libs/Runtime. */
typedef struct CatchInfo {
    void *location;
    void *typeinfo;
    void *dtor;
    void *sublocation;
    long pointercopy;
    void *stacktop;
} CatchInfo;

typedef struct ex_specification {
    unsigned long nspecs;
    unsigned long pcoffset;
    long cinfo_ref;
    char *specs;
} ex_specification;

extern "C" {
char *func_0201e1f8(char *p, long *pnum);
char *func_0201e284(char *p, unsigned long *pnum);
void func_0201fbf0();
int func_0201f224(const char *extype, ex_specification *spec); /* IsInSpecification */
void func_0201fc08(void);                         /* std::unexpected */
void func_0201ff6c(const char *type, void *object, void *dtor); /* __throw */
void *func_0201f350(void *object);                 /* bad_exception::~bad_exception */
extern char data_02096d64[]; /* "!!std::bad_exception!!" */
extern char data_02096d7c[]; /* "!std::exception!!std::bad_exception!!" */
extern void *data_02096d58[]; /* vtable of bad_exception */
}

struct BadException {
    void **vtable;
};

/* an exception that the specification of a function does not allow */
extern "C" void __unexpected(CatchInfo *catchinfo) {
    ex_specification spec;
    char *unexp = (char *) catchinfo->stacktop;

#pragma exception_magic

    try {
        func_0201fc08();
    } catch (...) {
        char *p    = func_0201e284(unexp + 1, &spec.nspecs);
        p          = func_0201e284(p, &spec.pcoffset);
        p          = func_0201e1f8(p, &spec.cinfo_ref);
        spec.specs = p;
        if (func_0201f224((const char *) ((CatchInfo *) &__exception_magic)->typeinfo, &spec)) {
            throw;
        }
        if (func_0201f224(data_02096d64, &spec)) {
            BadException e;
            e.vtable = data_02096d58;
            func_0201ff6c(data_02096d7c, &e, (void *) func_0201f350);
        }
    }
    func_0201fbf0();
}
