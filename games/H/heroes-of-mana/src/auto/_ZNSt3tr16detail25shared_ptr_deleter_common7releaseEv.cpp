#include "m2c.h"
struct VC0 {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual s32 f3();
};

extern "C" s32 _ZNSt3tr16detail25shared_ptr_deleter_common12release_weakEv(void *);

extern "C" void _ZNSt3tr16detail25shared_ptr_deleter_common7releaseEv(void *self) {
    s32 useCount;

    useCount                  = M2C_FIELD(self, s32 *, 4) - 1;
    M2C_FIELD(self, s32 *, 4) = useCount;
    if (useCount != 0) {
        return;
    }
    ((VC0 *) (self))->f3();
    _ZNSt3tr16detail25shared_ptr_deleter_common12release_weakEv(self);
}
