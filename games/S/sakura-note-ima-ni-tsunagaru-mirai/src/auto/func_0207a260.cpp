/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual s32 v28(s32);
    virtual s32 v2c();
    u8 pad4[0x58];
    s32 unk5c;
    s32 unk60;
    u8 pad64[0x42c];
    u64 flags;
    u8 pad498[0x28];
    u64 done[1];
};
extern "C" {
s32 func_02077c18(s32, s32);
s32 func_0207a260(Obj *self, s32 arg1, s32 arg2) {
    s32 first = self->v2c();
    s32 n = self->v28(self->unk5c);
    s32 i;
    for (i = 0; i < n; i++) {
        if ((self->flags & (1 << (first + i))) == 0) {
            return 0;
        }
    }
    s32 ret = 1;
    if (func_02077c18(self->unk60, arg1) == 1) {
        ret = 0;
    }
    if (arg2 == 0) {
        if (self->done[self->unk60] & (1 << arg1)) {
            ret = 1;
        }
    }
    return ret;
}
}
