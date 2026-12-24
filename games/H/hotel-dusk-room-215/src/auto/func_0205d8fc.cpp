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
s32 func_020d0424(...);
s32 func_020d0408(...);
s32 func_020cd550(...);
void func_02098868(...);
extern M2C_UNK data_020e15a8;
extern M2C_UNK data_020e15b0;
extern M2C_UNK data_020f4c0c;
extern M2C_UNK data_0211018c;

s32 func_0205d8fc(s32 arg0, s32 arg1) {
    Ret3 ret0;
    s32 temp_r0;

    if (arg1 != 0) {
        ret0 = ((VC0 *) ((M2C_UNK *) arg1))->v((s32) (0x72));
        if ((ret0.h.w0) == 5) {
            func_020d0424(arg0 + 0x1A, ret0.h.w1);
            if (func_020d0408(arg0 + 0x1A) == 0) {
                func_020d0424(arg0 + 0x1A, &data_020e15a8);
            }
        } else {
            func_020d0424(arg0 + 0x1A, &data_020e15a8);
        }
    }
    if (func_020cd550(arg0 + 0x1A, &data_020f4c0c) != 0) {
        func_02098868(&data_0211018c, arg0 + 0x1A);
    }
    M2C_FIELD(arg0, s8 *, 0x39F)  = (s8) (0);
    M2C_FIELD(arg0, s16 *, 0x3A2) = (s16) (0);
    temp_r0                       = (s32) (func_020cd550(arg0 + 0x1A, &data_020e15b0));
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s8 *, 0x39F) = (s8) (1);
    }
    M2C_FIELD(arg0, s16 *, 0x14)  = (s16) (0);
    M2C_FIELD(arg0, s16 *, 0x39C) = (s16) (0);
    return (s32) (temp_r0);
}
}
