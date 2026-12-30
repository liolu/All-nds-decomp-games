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
s32 func_0208421c(...);
void func_02027654(...);
void func_02026e98(...);
s32 func_020078dc(...);
void func_0204e318(...);
void func_0204e5e8(...);
void func_ov011_022052d8(...);
void func_020078e8(...);
void func_02026f90(...);
s32 func_020be224(...);
s32 func_02026288(...);
void func_0200a400(...);
void func_0200a474(...);
void func_0200a300(...);
extern M2C_UNK data_020fde48;
extern M2C_UNK data_020fe0a0;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_020ffcc0;

void func_ov011_021fe258(s8 *arg0) {
    s32 temp_r0;
    s32 temp_r5;

    if (M2C_FIELD(arg0, s16 *, 0x2B0) == 8) {
        func_0208421c(&data_020fe9bc, 6, 0xA, -1, -1);
        func_02027654(arg0 + 0xC, 0x3C);
        func_02026e98(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x2B0) = (s16) (3);
    }
    temp_r5 = (s32) (func_020078dc(&data_020fde48));
    func_0204e318(&data_020ffcc0, 0);
    func_0204e5e8(&data_020ffcc0);
    switch (temp_r5) {
        case 0:
            func_ov011_022052d8(arg0);
            break;
        case 1:
            ((VC0 *) (arg0))->v();
            break;
    }
    func_020078e8(&data_020fde48);
    func_02026f90(arg0 + 0xC);
    if ((M2C_FIELD(arg0, s16 *, 0x2AC) == 2) && (M2C_FIELD(arg0, s16 *, 0x2AE) == 2) && (M2C_FIELD(arg0, s16 *, 0x2B0) == 1)) {
        s32 *angle = (s32 *) (arg0 + 0x524);

        temp_r0 = (s32) (func_020be224(*angle, M2C_FIELD(arg0, s32 *, 0x9B0)));
        if (temp_r0 > 0) {
            func_0200a400(&data_020fe0a0, (s32) (s16) M2C_FIELD(arg0, s32 *, 0xC48),
                          (s32) (s16) func_02026288(arg0 + 0xC, (temp_r0 >> 5) - 1, 0, 0x7F), 1, 0x2A);
            func_0200a474(&data_020fe0a0, (s32) (s16) M2C_FIELD(arg0, s32 *, 0xC48),
                          (s32) (s16) (M2C_FIELD(arg0, s32 *, 0x9B0) - *angle), 1, 0x2A);
            return;
        }
        func_0200a300(&data_020fe0a0, (s32) (s16) M2C_FIELD(arg0, s32 *, 0xC48), 1, 0x2A);
    }
}
}
