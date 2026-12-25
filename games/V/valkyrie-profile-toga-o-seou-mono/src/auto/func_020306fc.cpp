/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct VC0 {
    virtual void d0();
    virtual void v(s32);
};
struct VC1 {
    virtual void d0();
    virtual void v(s32);
};
struct VC2 {
    virtual void d0();
    virtual void v(s32);
};
struct VC3 {
    virtual void d0();
    virtual void v(s32);
};
struct VC4 {
    virtual void d0();
    virtual void v(s32);
};
extern "C" {
s32 func_0202cdf4(...);
s32 func_02030590(...);
s32 func_02034da8(...);
s32 func_02035774(...);
s32 func_0202edc4(...);
s32 func_0203279c(...);
s32 func_0202f288(...);
void func_02035a28(...);
void func_0202f3b8(...);
M2C_UNK func_0202ce80(...);
extern M2C_UNK data_02097b98;
extern M2C_UNK data_02097bb0;
extern M2C_UNK data_02097bbc;
extern M2C_UNK data_02097bec;
extern M2C_UNK data_02097c20;
extern M2C_UNK data_02097c48;
extern M2C_UNK data_020b33c0;
extern s32 data_020b378c;
extern M2C_UNK data_020b3868;

s32 func_020306fc(s32 arg0, s32 arg1) {
    s32 sp0[1];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;

    *(M2C_UNK *) arg1 = 0;
    if (arg0 == 0) {
        *(M2C_UNK *) arg1 = -2;
        return (s32) (0);
    }
    temp_r0 = (s32) (func_0202cdf4(0x1D8, arg0, &data_02097b98, 4));
    var_r4  = (s32) (temp_r0);
    if (var_r4 != 0) {
        var_r4 = (s32) (func_02030590(temp_r0));
    }
    if (var_r4 == 0) {
        *(M2C_UNK *) arg1 = -3;
        return (s32) (0);
    }
    M2C_FIELD(var_r4, s32 *, 0x10) = (s32) (arg0);
    var_r0                         = (s32) (func_0202cdf4(0xA4, arg0, &data_02097bb0, 4));
    if (var_r0 != 0) {
        var_r0 = (s32) (func_02034da8(var_r0, arg0));
    }
    if (var_r0 == 0) {
        *(M2C_UNK *) arg1 = -3;
        ((VC4 *) (var_r4))->v((s32) (&data_020b3868));
        return (s32) (0);
    }
    M2C_FIELD(var_r4, s32 *, 0x1D4) = (s32) (var_r0);
    temp_r0_2                       = (s32) (func_02035774(arg0, sp0));
    M2C_FIELD(var_r4, s32 *, 0x1D0) = (s32) (temp_r0_2);
    if (temp_r0_2 == 0) {
        func_0202ce80(0, &data_02097bbc);
        *(M2C_UNK *) arg1 = -1;
        ((VC3 *) (var_r4))->v((s32) (&data_020b3868));
        return (s32) (0);
    }
    temp_r0_3                      = (s32) (func_0202edc4(var_r4 + 0x18, 0x40, sp0));
    M2C_FIELD(var_r4, s32 *, 0x14) = (s32) (temp_r0_3);
    if ((temp_r0_3 == 0) || ((*(s32 *) sp0) != 0)) {
        func_0202ce80(0, &data_02097bec);
        *(M2C_UNK *) arg1 = -1;
        ((VC2 *) (var_r4))->v((s32) (&data_020b3868));
        return (s32) (0);
    }
    temp_r0_4                       = (s32) (func_0203279c(arg0, sp0));
    M2C_FIELD(var_r4, s32 *, 0x1C0) = (s32) (temp_r0_4);
    if ((temp_r0_4 == 0) || ((*(s32 *) sp0) != 0)) {
        func_0202ce80(0, &data_02097c20);
        *(M2C_UNK *) arg1 = -1;
        ((VC1 *) (var_r4))->v((s32) (&data_020b3868));
        return (s32) (0);
    }
    temp_r0_5                      = (s32) (func_0202f288(var_r4 + 0x60, 0x60, sp0));
    M2C_FIELD(var_r4, s32 *, 0x5C) = (s32) (temp_r0_5);
    if ((temp_r0_5 == 0) || ((*(s32 *) sp0) != 0)) {
        func_0202ce80(0, &data_02097c48);
        *(M2C_UNK *) arg1 = -1;
        ((VC0 *) (var_r4))->v((s32) (&data_020b3868));
        return (s32) (0);
    }
    func_02035a28(M2C_FIELD(var_r4, s32 *, 0x1D0), M2C_FIELD(var_r4, s32 *, 0x14));
    var_r1 = (s32) (var_r4);
    if (var_r4 != 0) {
        var_r1 = (s32) (var_r4 + 4);
    }
    func_0202f3b8(data_020b378c, var_r1, &data_020b33c0);
    return (s32) (var_r4);
}
}
