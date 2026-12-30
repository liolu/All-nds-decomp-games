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
s32 func_020d0710(...);
s32 func_020d06f4(...);
s32 func_020cd83c(...);
void func_02098870(...);
extern M2C_UNK data_020e1944;
extern M2C_UNK data_020e194c;
extern M2C_UNK data_020f4924;
extern M2C_UNK data_0211020c;

s32 func_0205dd7c(s32 arg0, s32 arg1) {
    Ret3 ret0;
    s32 temp_r0;

    if (arg1 != 0) {
        ret0 = ((VC0 *) ((M2C_UNK *) arg1))->v((s32) (0x72));
        if ((ret0.h.w0) == 5) {
            func_020d0710(arg0 + 0x1A, ret0.h.w1);
            if (func_020d06f4(arg0 + 0x1A) == 0) {
                func_020d0710(arg0 + 0x1A, &data_020e1944);
            }
        } else {
            func_020d0710(arg0 + 0x1A, &data_020e1944);
        }
    }
    if (func_020cd83c(arg0 + 0x1A, &data_020f4924) != 0) {
        func_02098870(&data_0211020c, arg0 + 0x1A);
    }
    M2C_FIELD(arg0, s8 *, 0x39F)  = (s8) (0);
    M2C_FIELD(arg0, s16 *, 0x3A2) = (s16) (0);
    temp_r0                       = (s32) (func_020cd83c(arg0 + 0x1A, &data_020e194c));
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s8 *, 0x39F) = (s8) (1);
    }
    M2C_FIELD(arg0, s16 *, 0x14)  = (s16) (0);
    M2C_FIELD(arg0, s16 *, 0x39C) = (s16) (0);
    return (s32) (temp_r0);
}
}
