/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
#include "m2c.h"

extern "C" void func_0202bb9c(void *);

extern "C" void *func_0202bb24(void *arg0) throw() {
    if (((s32 *) arg0)[1] != 0) {
        func_0202bb9c((void *) ((s32 *) arg0)[1]);
    }
    return arg0;
}
