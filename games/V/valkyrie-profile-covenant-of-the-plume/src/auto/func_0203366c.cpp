/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Obj {
    virtual s32 v00();
    virtual s32 v04();
    virtual s32 v08();
    virtual s32 v0C();
    virtual s32 v10();
    virtual s32 v14();
    virtual s32 v18();
    virtual s32 v1C();
    virtual void v20(s32 a, s32 b, s32 c, s32 *d);
};

struct Owner {
    u8 unk_00[0x28];
    Obj *obj;
    u8 unk_2C[0x8];
    s32 unk_34;
};

extern "C" {
void func_0203366c(Owner *arg0, s32 arg1, s32 arg2, s32 arg3, s32 *arg4) {
    *arg4 = 0;
    if (arg0->obj == 0) {
        *arg4 = -1;
        return;
    }
    arg0->unk_34 = arg1;
    arg0->obj->v20(arg1, arg2, arg3, arg4);
}
}
