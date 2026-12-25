/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern "C" {

class Obj {
public:
    virtual void v0(void);
    virtual void v1(void);
    virtual void v2(void);
    virtual void v3(void);
    virtual void v4(void);
    virtual void v5(void);
    virtual void v6(void);
    virtual void v7(void);
    virtual void v8(void);
    virtual void v9(void);
    virtual void v10(void);
    virtual void v11(void);
    virtual void v12(s32 x);
};

s32 func_02066d90(Obj *, s32, s32, s32, u8);
s32 func_02066eac(Obj *, s32);
void func_020054ac(s32);

s32 func_02066f00(Obj *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    s32 temp_r6;

    temp_r6 = func_02066d90(arg0, arg1, arg2, arg3, arg4);
loop_1:
    arg0->v12(0);
    if (func_02066eac(arg0, temp_r6) == 0) {
        func_020054ac(1);
        goto loop_1;
    }
    return temp_r6;
}
}
