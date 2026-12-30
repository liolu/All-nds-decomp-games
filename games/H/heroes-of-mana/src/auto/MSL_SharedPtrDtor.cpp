/* compiler: 2.0/sp1p5 -Cpp_exceptions on */
#include "m2c.h"

extern "C" void _ZNSt3tr16detail25shared_ptr_deleter_common7releaseEv(void *);

extern "C" void *MSL_SharedPtrDtor(void *arg0) throw() {
    if (((s32 *) arg0)[1] != 0) {
        _ZNSt3tr16detail25shared_ptr_deleter_common7releaseEv((void *) ((s32 *) arg0)[1]);
    }
    return arg0;
}
