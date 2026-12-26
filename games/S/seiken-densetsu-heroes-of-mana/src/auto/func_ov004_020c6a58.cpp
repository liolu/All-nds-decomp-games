#include "m2c.h"

struct VO {
    virtual void f0();
    virtual void f1();
    virtual void f2(void *);
    virtual s32 f3();
    virtual s32 f4();
};

extern "C" {
void func_ov004_020c68f0(void *, s32);
void func_ov004_020c69d0(void *, void *);
void func_ov004_020c69ac(void *);

s32 func_ov004_020c6a58(u8 *arg0, s32 arg1) {
    s32 buf[3];
    VO *o;

    func_ov004_020c68f0(arg0, arg1);
    func_ov004_020c69d0(buf, arg0);
    o = (VO *) (arg0 + 0x10);
    o->f2(buf);
    func_ov004_020c69ac(arg0);
    *(s32 *) (arg0 + 0x20) = ((VO *) (arg0 + 0x10))->f3();
    *(s32 *) (arg0 + 0x1C) = ((VO *) (arg0 + 0x10))->f4();
    return 1;
}
}
