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
s32 func_0208394c(...);
void func_02026cbc(...);
void func_0202657c(...);
s32 func_020078ec(...);
void func_0204de9c(...);
void func_0204e16c(...);
void func_ov011_02204854(...);
void func_020078f8(...);
void func_02026674(...);
s32 func_020bd2bc(...);
s32 func_020259c0(...);
void func_0200a40c(...);
void func_0200a480(...);
void func_0200a30c(...);
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_020fe160;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_020ffd7c;

void func_ov011_021fd7e4(s8 *arg0) {
    s32 temp_r0;
    s32 temp_r5;

    if (M2C_FIELD(arg0, s16 *, 0x2B0) == 8) {
        func_0208394c(&data_020fea78, 6, 0xA, -1, -1);
        func_02026cbc(arg0 + 0xC, 0x3C);
        func_0202657c(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x2B0) = (s16) (3);
    }
    temp_r5 = (s32) (func_020078ec(&data_020fdf08));
    func_0204de9c(&data_020ffd7c, 0);
    func_0204e16c(&data_020ffd7c);
    switch (temp_r5) {
        case 0:
            func_ov011_02204854(arg0);
            break;
        case 1:
            ((VC0 *) (arg0))->v();
            break;
    }
    func_020078f8(&data_020fdf08);
    func_02026674(arg0 + 0xC);
    if ((M2C_FIELD(arg0, s16 *, 0x2AC) == 2) && (M2C_FIELD(arg0, s16 *, 0x2AE) == 2) && (M2C_FIELD(arg0, s16 *, 0x2B0) == 1)) {
        s32 *angle = (s32 *) (arg0 + 0x524);

        temp_r0 = (s32) (func_020bd2bc(*angle, M2C_FIELD(arg0, s32 *, 0x9B0)));
        if (temp_r0 > 0) {
            func_0200a40c(&data_020fe160, (s32) (s16) M2C_FIELD(arg0, s32 *, 0xC48),
                          (s32) (s16) func_020259c0(arg0 + 0xC, (temp_r0 >> 5) - 1, 0, 0x7F), 1, 0x2A);
            func_0200a480(&data_020fe160, (s32) (s16) M2C_FIELD(arg0, s32 *, 0xC48),
                          (s32) (s16) (M2C_FIELD(arg0, s32 *, 0x9B0) - *angle), 1, 0x2A);
            return;
        }
        func_0200a30c(&data_020fe160, (s32) (s16) M2C_FIELD(arg0, s32 *, 0xC48), 1, 0x2A);
    }
}
}
