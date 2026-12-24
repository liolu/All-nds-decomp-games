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
    virtual void v(s32, s32);
};
struct VC1 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
struct VC2 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v(s32, s32);
};
struct VC3 {
    virtual void d0();
    virtual void d1();
    virtual s32 v();
};
struct VC4 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void v(s32, s32);
};
extern "C" {
void func_02093740(...);
void func_02093ad8(s32 arg0) {
    s8 **var_r5;
    s8 **var_r5_2;

    func_02093740(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x88) != 0) {
        if (*M2C_FIELD(arg0, s8 ****, 0x8C) == NULL) {
            ((VC4 *) (arg0))->v((s32) (0), (s32) (0));
        }
        if (M2C_FIELD(arg0, s32 *, 0x7C) == 0x15) {
            var_r5 = (s8 **) (*M2C_FIELD(arg0, s8 ****, 0x8C));
            if ((var_r5 == NULL) || ((u32) (((VC3 *) (var_r5))->v() - 0x36) > 1U)) {
                var_r5 = (s8 **) (NULL);
            }
            if ((var_r5 != NULL) && ((4 & M2C_FIELD(var_r5, u8 *, 0x59)) == 4)) {
                ((VC2 *) (arg0))->v((s32) (0), (s32) (0));
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x7C) == 0x19) {
            var_r5_2 = (s8 **) (*M2C_FIELD(arg0, s8 ****, 0x8C));
            if ((var_r5_2 == NULL) || ((u32) (((VC1 *) (var_r5_2))->v() - 0x36) > 1U)) {
                var_r5_2 = (s8 **) (NULL);
            }
            if ((var_r5_2 != NULL) && ((5 & M2C_FIELD(var_r5_2, u8 *, 0x59)) != 5)) {
                ((VC0 *) (arg0))->v((s32) (0), (s32) (0));
            }
        }
    }
}
}
