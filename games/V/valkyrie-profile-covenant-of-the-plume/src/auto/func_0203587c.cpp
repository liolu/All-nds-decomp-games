/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Obj {
    virtual void v00();
    virtual void v04(void *d);
    virtual void v08(void *d);
};

struct Owner {
    u8 unk_00[0x28];
    Obj *obj;
};

extern "C" {
extern M2C_UNK data_020b33c0;
void func_020358dc(Owner *a, s32 b, s32 c, s32 d, s32 e);

void func_0203587c(Owner *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    arg0->obj->v04(&data_020b33c0);
    func_020358dc(arg0, arg1, arg2, arg3, arg4);
    arg0->obj->v08(&data_020b33c0);
}
}
