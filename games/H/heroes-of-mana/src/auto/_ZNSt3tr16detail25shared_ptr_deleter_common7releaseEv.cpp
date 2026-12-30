#include "m2c.h"
struct VC0 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual M2C_UNK f3();
};

extern "C" M2C_UNK _ZNSt3tr16detail25shared_ptr_deleter_common12release_weakEv(void *);                      /* extern */

extern "C" void _ZNSt3tr16detail25shared_ptr_deleter_common7releaseEv(void *arg0) {
    s32 temp_r1;

    temp_r1                   = M2C_FIELD(arg0, s32 *, 4) - 1;
    M2C_FIELD(arg0, s32 *, 4) = temp_r1;
    if (temp_r1 != 0) {
        return;
    }
    ((VC0 *) (arg0))->f3();
    _ZNSt3tr16detail25shared_ptr_deleter_common12release_weakEv(arg0);
}
