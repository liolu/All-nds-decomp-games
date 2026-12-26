/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
/* thunkobj: keep __unexpected */
#include "cw_exception.h"

/* an exception that the specification of a function does not allow */
extern "C" void __unexpected(CatchInfo *catchinfo) {
    ex_specification spec;
    char *unexp = (char *) catchinfo->stacktop;

#pragma exception_magic

    try {
        func_02031ee8();
    } catch (...) {
        char *p    = func_0203053c(unexp + 1, &spec.nspecs);
        p          = func_0203053c(p, &spec.pcoffset);
        p          = func_020304b0(p, &spec.cinfo_ref);
        spec.specs = p;
        if (func_020314dc((const char *) ((CatchInfo *) &__exception_magic)->typeinfo, &spec)) {
            throw;
        }
        if (func_020314dc(data_02038210, &spec)) {
            BadException e;
            e.vtable = data_02038204;
            func_0203224c(data_02038228, &e, (void *) func_02031608);
        }
    }
    func_02031ed0();
}
