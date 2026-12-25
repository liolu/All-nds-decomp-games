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
    virtual void v48();
    virtual void v4C();
    virtual void v50();
    virtual void v54(s64 *a, s64 *b, void *c);
};

struct Owner {
    u8 unk_00[0x28];
    Obj *obj;
};

extern "C" {
extern s32 data_020b3868;
void func_02033c1c(Owner *arg0, s64 *arg1, s64 *arg2) {
    s64 start;
    s64 end;

    arg0->obj->v54(&start, &end, &data_020b3868);
    *arg1 = 0;
    *arg2 = end - start;
}
}
