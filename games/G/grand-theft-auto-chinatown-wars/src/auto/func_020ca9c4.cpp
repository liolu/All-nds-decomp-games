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
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void v(s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
extern "C" {
s32 func_02010754(...);
extern M2C_UNK data_021818e4;

void func_020ca9c4(s8 **arg0, s8 *arg1) {
    s32 sp14[3];
    s32 var_r0;

    if (M2C_FIELD(M2C_FIELD(arg1, s8 **, 0x190), u16 *, 0x10) != 0x8A) {
        if ((((VC1 *) (arg1))->v() - 0x37) == 0) {
            var_r0 = (s32) (1);
        } else {
            var_r0 = (s32) (0);
        }
        if ((var_r0 != 0) && (M2C_FIELD(arg1, u8 *, 0xECE) == 2)) {
            (*(s32 *) sp14)           = 0;
            M2C_FIELD(sp14, s32 *, 4) = (s32) (0);
            M2C_FIELD(sp14, s32 *, 8) = (s32) (0);
            func_02010754((s32) &data_021818e4, 0x7C, 0x32, (s32) M2C_FIELD(arg1, u16 *, 0x54), 0xC8, -1, 1, sp14, 0);
            return;
        }
        ((VC0 *) (arg0))->v((s32) (arg1));
    }
}
}
