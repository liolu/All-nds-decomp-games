/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
/* thunkobj: keep __unexpected */
#include "cw_exception.h"

/* an exception that the specification of a function does not allow */
extern "C" void __unexpected(CatchInfo *catchinfo) {
    ex_specification spec;
    char *unexp = (char *) catchinfo->stacktop;

#pragma exception_magic

    try {
        func_0202f8f4();
    } catch (...) {
        char *p    = func_0202df18(unexp + 1, &spec.nspecs);
        p          = func_0202df18(p, &spec.pcoffset);
        p          = func_0202de8c(p, &spec.cinfo_ref);
        spec.specs = p;
        if (func_0202eeb8((const char *) ((CatchInfo *) &__exception_magic)->typeinfo, &spec)) {
            throw;
        }
        if (func_0202eeb8(data_02036410, &spec)) {
            BadException e;
            e.vtable = data_020363e0;
            func_0202fc58(data_02036428, &e, (void *) func_0202efe4);
        }
    }
    func_0202f8dc();
}
