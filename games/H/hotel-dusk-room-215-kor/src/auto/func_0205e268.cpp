#include "m2c.h"
struct Ret3 {
    struct {
        s32 w0, w1;
    } h;
    s32 v;
};
struct VC0 {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual Ret3 v(s32);
};
extern "C" {
s32 func_020d0878(...);
s32 func_020d085c(...);
s32 func_020cc6f4(...);
void func_0209a310(...);
extern M2C_UNK data_020e22d0;
extern M2C_UNK data_020e22d8;
extern M2C_UNK data_020f4ea8;
extern M2C_UNK data_021105f8;
extern s32 data_020fdb1c[];
extern void *data_020f4dac[];
extern u8 data_020e2318[];
extern u8 data_020e2338[];
extern u8 data_020e22fc[];
extern u8 data_020e22e0[];

s32 func_0205e268(s32 arg0, s32 arg1) {
    Ret3 ret0;
    s32 temp_r0;

    if (arg1 != 0) {
        ret0 = ((VC0 *) ((M2C_UNK *) arg1))->v((s32) (0x72));
        if ((ret0.h.w0) == 5) {
            func_020d0878(arg0 + 0x1A, ret0.h.w1);
            if (func_020d085c(arg0 + 0x1A) == 0) {
                func_020d0878(arg0 + 0x1A, &data_020e22d0);
            }
        } else {
            func_020d0878(arg0 + 0x1A, &data_020e22d0);
        }
    }
    if (func_020cc6f4(arg0 + 0x1A, &data_020f4ea8) != 0) {
        func_0209a310(&data_021105f8, arg0 + 0x1A);
    }
    M2C_FIELD(arg0, s8 *, 0x39F)  = (s8) (0);
    M2C_FIELD(arg0, s16 *, 0x3A2) = (s16) (0);
    temp_r0                       = (s32) (func_020cc6f4(arg0 + 0x1A, &data_020e22d8));
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s8 *, 0x39F) = (s8) (1);
    }
    M2C_FIELD(arg0, s16 *, 0x14)  = 0;
    M2C_FIELD(arg0, s16 *, 0x39C) = (s16) (0);
    switch (data_020fdb1c[0]) {
        case 3:
        case 5:
        case 6:
            data_020f4dac[2] = data_020e2318;
            data_020f4dac[3] = data_020e2338;
            break;
        default:
            data_020f4dac[2] = data_020e22fc;
            data_020f4dac[3] = data_020e22e0;
            break;
    }
    return (s32) (temp_r0);
}
}
