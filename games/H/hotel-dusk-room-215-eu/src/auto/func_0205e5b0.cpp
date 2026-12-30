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
s32 func_020d25cc(...);
s32 func_020d25b0(...);
s32 func_020cf6f8(...);
void func_0209a3ac(...);
extern M2C_UNK data_020e40b8;
extern M2C_UNK data_020e40c0;
extern M2C_UNK data_020f732c;
extern M2C_UNK data_02113694;
extern s32 data_02100bbc[];
extern void *data_020f71c4[];
extern u8 data_020e4100[];
extern u8 data_020e4120[];
extern u8 data_020e40e4[];
extern u8 data_020e40c8[];

s32 func_0205e5b0(s32 arg0, s32 arg1) {
    Ret3 ret0;
    s32 temp_r0;

    if (arg1 != 0) {
        ret0 = ((VC0 *) ((M2C_UNK *) arg1))->v((s32) (0x72));
        if ((ret0.h.w0) == 5) {
            func_020d25cc(arg0 + 0x1A, ret0.h.w1);
            if (func_020d25b0(arg0 + 0x1A) == 0) {
                func_020d25cc(arg0 + 0x1A, &data_020e40b8);
            }
        } else {
            func_020d25cc(arg0 + 0x1A, &data_020e40b8);
        }
    }
    if (func_020cf6f8(arg0 + 0x1A, &data_020f732c) != 0) {
        func_0209a3ac(&data_02113694, arg0 + 0x1A);
    }
    M2C_FIELD(arg0, s8 *, 0x39F)  = (s8) (0);
    M2C_FIELD(arg0, s16 *, 0x3A2) = (s16) (0);
    temp_r0                       = (s32) (func_020cf6f8(arg0 + 0x1A, &data_020e40c0));
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s8 *, 0x39F) = (s8) (1);
    }
    M2C_FIELD(arg0, s16 *, 0x14)  = 0;
    M2C_FIELD(arg0, s16 *, 0x39C) = (s16) (0);
    switch (data_02100bbc[0]) {
        case 3:
        case 5:
        case 6:
            data_020f71c4[2] = data_020e4100;
            data_020f71c4[3] = data_020e4120;
            break;
        default:
            data_020f71c4[2] = data_020e40e4;
            data_020f71c4[3] = data_020e40c8;
            break;
    }
    return (s32) (temp_r0);
}
}
