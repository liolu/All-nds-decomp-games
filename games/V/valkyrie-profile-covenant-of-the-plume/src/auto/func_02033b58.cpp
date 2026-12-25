/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Obj {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0C();
    virtual void v10();
    virtual void v14();
    virtual void v18();
    virtual void v1C();
    virtual void v20();
    virtual void v24();
    virtual void v28();
    virtual void v2C();
    virtual void v30();
    virtual void v34();
    virtual void v38();
    virtual void v3C();
    virtual void v40();
    virtual void v44();
    virtual s32 v48(s32 a, s32 b, s32 c, void *d);
};

struct Owner {
    u8 unk_00[0x28];
    Obj *obj;
};

extern "C" {
extern s32 data_020b3868;
s32 func_02033b58(Owner *arg0, s32 arg1, s32 arg2, s32 arg3) {
    return arg0->obj->v48(arg1, arg2, arg3, &data_020b3868);
}
}
