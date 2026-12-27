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
    virtual s32 v();
};
extern "C" {
s32 func_020834fc(...);
void func_02026bdc(...);
void func_0202649c(...);
s32 func_02007904(...);
void func_0204da1c(...);
void func_0204dcec(...);
void func_ov011_022047d4(...);
void func_02007910(...);
void func_02026594(...);
s32 func_020bcfd0(...);
s32 func_020258e0(...);
void func_0200a3f0(...);
void func_0200a464(...);
void func_0200a2f0(...);
extern M2C_UNK data_020fda08;
extern M2C_UNK data_020fdc60;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_020ff87c;

void func_ov011_021fd764(s8 *arg0) {
    s32 temp_r0;
    s32 temp_r5;

    if (M2C_FIELD(arg0, s16 *, 0x2B0) == 8) {
        func_020834fc(&data_020fe578, 6, 0xA, -1, -1);
        func_02026bdc(arg0 + 0xC, 0x3C);
        func_0202649c(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x2B0) = (s16) (3);
    }
    temp_r5 = (s32) (func_02007904(&data_020fda08));
    func_0204da1c(&data_020ff87c, 0);
    func_0204dcec(&data_020ff87c);
    switch (temp_r5) {
        case 0:
            func_ov011_022047d4(arg0);
            break;
        case 1:
            ((VC0 *) (arg0))->v();
            break;
    }
    func_02007910(&data_020fda08);
    func_02026594(arg0 + 0xC);
    if ((M2C_FIELD(arg0, s16 *, 0x2AC) == 2) && (M2C_FIELD(arg0, s16 *, 0x2AE) == 2) && (M2C_FIELD(arg0, s16 *, 0x2B0) == 1)) {
        s32 *angle = (s32 *) (arg0 + 0x524);

        temp_r0 = (s32) (func_020bcfd0(*angle, M2C_FIELD(arg0, s32 *, 0x9B0)));
        if (temp_r0 > 0) {
            func_0200a3f0(&data_020fdc60, (s32) (s16) M2C_FIELD(arg0, s32 *, 0xC48),
                          (s32) (s16) func_020258e0(arg0 + 0xC, (temp_r0 >> 5) - 1, 0, 0x7F), 1, 0x2A);
            func_0200a464(&data_020fdc60, (s32) (s16) M2C_FIELD(arg0, s32 *, 0xC48),
                          (s32) (s16) (M2C_FIELD(arg0, s32 *, 0x9B0) - *angle), 1, 0x2A);
            return;
        }
        func_0200a2f0(&data_020fdc60, (s32) (s16) M2C_FIELD(arg0, s32 *, 0xC48), 1, 0x2A);
    }
}
}
