/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
#include "m2c.h"

extern "C" {
s32 func_0203ea3c(void *);
void func_0203f038(void *, s32);
}

struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void v();
};

struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v(s32, s32, u16, u16, u16);
};

struct Obj {
    u8 pad[0x168];
    Obj(s32 a) { func_0203f038(this, a); }
};

extern "C" s32 func_0203dfb4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u16 arg4, u16 arg5, u16 arg6) {
    Obj *obj;

    obj = new Obj(arg2);
    if (obj != 0) {
        ((VC1 *) obj)->v(arg1, arg3, arg4, arg5, arg6);
        ((VC0 *) obj)->v();
        return func_0203ea3c(obj);
    }
    return -1;
}
