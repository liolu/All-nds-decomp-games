/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void v(s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void v(s32);
};
extern "C" {
s32 func_02056074(...);
void func_0200c384(...);
void func_0205bbd0(...);
void func_0205c590(s8 *arg0, s32 arg1) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    u32 var_r4;
    s8 *var_r5;

    sp0 = (s32) (arg1);
    if (arg1 == 0) {
        temp_r0 = (s32) (func_02056074(arg0 + 0xF4));
        if (temp_r0 != 0) {
            func_0200c384(temp_r0, 0);
        }
        temp_r0_2 = (s32) (func_02056074(arg0 + 0x1AC));
        if (temp_r0_2 != 0) {
            func_0200c384(temp_r0_2, 0);
        }
        var_r4 = (u32) (0);
        var_r5 = (s8 *) (arg0);
        do {
            temp_r0_3 = (s32) (M2C_FIELD(var_r5, s32 *, 0xB8));
            if (temp_r0_3 != 0) {
                func_0200c384(temp_r0_3, 0);
            }
            var_r4 += 1;
            var_r5 += 4;
        } while (var_r4 < 7U);
    }
    ((VC1 *) ((s8 *) (arg0) + 0x1AC))->v((s32) (sp0));
    ((VC0 *) ((s8 *) (arg0) + 0xF4))->v((s32) (sp0));
    func_0205bbd0((s32) arg0, sp0);
}
}
