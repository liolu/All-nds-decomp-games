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
    virtual void d7();
    virtual void d8();
    virtual void v();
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
    virtual void d8();
    virtual void v();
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
    virtual void v();
};
extern "C" {
s32 func_0202edc4(...);
void func_0202ce80(...);
s32 func_0203279c(...);
s32 func_0202f288(...);
void func_0202f3b8(...);
extern M2C_UNK data_02098034;
extern M2C_UNK data_02098068;
extern M2C_UNK data_02098090;
extern M2C_UNK data_020b33c0;
extern s32 data_020b37f4;

s32 func_020319d4(s8 *arg0, s32 arg1) {
    s32 sp0[1];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s8 *var_r5;

    var_r5                         = (s8 *) (arg0);
    temp_r0                        = (s32) (func_0202edc4(var_r5 + 0x14, 0x40, sp0));
    M2C_FIELD(var_r5, s32 *, 0x10) = (s32) (temp_r0);
    if ((temp_r0 == 0) || ((*(s32 *) sp0) != 0)) {
        func_0202ce80(0, &data_02098034);
        ((VC2 *) (var_r5))->v();
        return (s32) (0);
    }
    temp_r0_2                      = (s32) (func_0203279c(arg1, sp0));
    M2C_FIELD(var_r5, s32 *, 0xBC) = (s32) (temp_r0_2);
    if ((temp_r0_2 == 0) || ((*(s32 *) sp0) != 0)) {
        func_0202ce80(0, &data_02098068);
        ((VC1 *) (var_r5))->v();
        return (s32) (0);
    }
    temp_r0_3                      = (s32) (func_0202f288(var_r5 + 0x5C, 0x60, sp0));
    M2C_FIELD(var_r5, s32 *, 0x58) = (s32) (temp_r0_3);
    if ((temp_r0_3 == 0) || ((*(s32 *) sp0) != 0)) {
        func_0202ce80(0, &data_02098090);
        ((VC0 *) (var_r5))->v();
        return (s32) (0);
    }
    M2C_FIELD(var_r5, s32 *, 0xC0) = (s32) (arg1);
    if (var_r5 != 0) {
        var_r5 += 4;
    }
    func_0202f3b8(data_020b37f4, var_r5, &data_020b33c0);
    return (s32) (1);
}
}
