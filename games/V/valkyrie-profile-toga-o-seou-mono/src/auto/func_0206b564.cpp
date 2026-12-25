/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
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
    virtual void v(s32);
};
extern "C" {
void func_02071cb8(...);
void func_0204f954(...);
void func_0204fa18(...);
void func_0206b564(s8 *arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;
    s8 *temp_r4_2;

    temp_r4 = (s32) (M2C_FIELD(arg0, s32 *, 0xEC));
    if (temp_r4 != 0) {
        func_02071cb8(temp_r4);
        M2C_FIELD(arg0, s32 *, 0xEC) = (s32) (0);
    }
    if (temp_r4 != 0) {
        func_02071cb8(temp_r4);
    }
    temp_r4_2 = (s8 *) (M2C_FIELD(arg0, s8 **, 0xF0));
    if (temp_r4_2 != 0) {
        temp_r0                            = (s32) (M2C_FIELD(temp_r4_2, s32 *, 0x108) - 1);
        M2C_FIELD(temp_r4_2, s32 *, 0x108) = (s32) (temp_r0);
        if (temp_r0 <= 0) {
            func_0204f954(temp_r4_2);
            ((VC1 *) (temp_r4_2))->v((s32) (0));
        }
        M2C_FIELD(arg0, s8 **, 0xF0) = (s8 *) (NULL);
    }
    if (temp_r4_2 != 0) {
        temp_r0_2                          = (s32) (M2C_FIELD(temp_r4_2, s32 *, 0x108) - 1);
        M2C_FIELD(temp_r4_2, s32 *, 0x108) = (s32) (temp_r0_2);
        if (temp_r0_2 <= 0) {
            func_0204f954(temp_r4_2);
            ((VC0 *) (temp_r4_2))->v((s32) (0));
        }
    }
    func_0204fa18(arg0, arg1);
}
}
