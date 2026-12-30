/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
/* thunkobj: keep __unexpected */
#include "cw_exception.h"

/* an exception that the specification of a function does not allow */
extern "C" void __unexpected(CatchInfo *catchinfo) {
    ex_specification spec;
    char *unexp = (char *) catchinfo->stacktop;

#pragma exception_magic

    try {
        MSL_CallUnexpectedHandler();
    } catch (...) {
        char *p    = _Z22__DecodeUnsignedNumberPcPm(unexp + 1, &spec.nspecs);
        p          = _Z22__DecodeUnsignedNumberPcPm(p, &spec.pcoffset);
        p          = _Z20__DecodeSignedNumberPcPl(p, &spec.cinfo_ref);
        spec.specs = p;
        if (_Z17IsInSpecificationPcP16ex_specification((const char *) ((CatchInfo *) &__exception_magic)->typeinfo, &spec)) {
            throw;
        }
        if (_Z17IsInSpecificationPcP16ex_specification(data_02036410, &spec)) {
            BadException e;
            e.vtable = data_020363e0;
            __throw(data_02036428, &e, (void *) MSL_UnexpectedStub);
        }
    }
    _ZSt9terminatev();
}
