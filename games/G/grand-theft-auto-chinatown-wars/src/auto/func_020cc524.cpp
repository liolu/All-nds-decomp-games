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
    virtual s32 v();
};
extern "C" {
s32 func_020caef0(...);
s32 func_020cc524(s32 arg0, s32 arg1, s32 arg2) {
    u8 temp_r1;
    s8 **temp_r4;

    temp_r1 = (u8) (M2C_FIELD((s8 *) func_020caef0(arg1), u8 *, 0x2C));
    if ((u32) (u8) (temp_r1 + 0xFE) <= 3U) {
        temp_r4 = (s8 **) (M2C_FIELD((arg0 + (temp_r1 * 4)), s8 ***, 0x14));
        if ((temp_r4 != NULL) && (((VC2 *) (temp_r4))->v() != 0) && (arg1 <= ((VC1 *) (temp_r4))->v())) {
            ((VC0 *) (temp_r4))->v((s32) (arg2));
            return (s32) (1);
        }
    }
    return (s32) (0);
}
}
