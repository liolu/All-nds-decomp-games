/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Obj {
    virtual s32 v00();
    virtual s32 v04();
    virtual s32 v08();
    virtual s32 v0C(s32 a, s32 b, s32 c, void *d);
};

struct Owner {
    u8 unk_00[0x1C0];
    Obj *obj;
};

extern "C" {
extern s32 data_020b3868;
s32 func_02030c08(Owner *arg0, s32 arg1, s32 arg2, s32 arg3) {
    return arg0->obj->v0C(arg1, arg2, arg3, &data_020b3868);
}
}
