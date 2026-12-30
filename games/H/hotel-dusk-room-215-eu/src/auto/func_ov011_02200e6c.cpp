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
s32 func_02084d10(...);
void func_02027c78(...);
void func_020274f4(...);
s32 func_02007998(...);
void func_0204e684(...);
void func_0204e954(...);
void func_ov011_02207edc(...);
void func_020079a4(...);
void func_020275ec(...);
s32 func_020bf074(...);
s32 func_020268e4(...);
void func_0200a4b8(...);
void func_0200a52c(...);
void func_0200a3b8(...);
extern M2C_UNK data_02100ee8;
extern M2C_UNK data_02101140;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02102d5c;

void func_ov011_02200e6c(s8 *arg0) {
    s32 temp_r0;
    s32 temp_r5;

    if (M2C_FIELD(arg0, s16 *, 0x2B0) == 8) {
        func_02084d10(&data_02101a58, 6, 0xA, -1, -1);
        func_02027c78(arg0 + 0xC, 0x3C);
        func_020274f4(arg0 + 0xC, -1);
        M2C_FIELD(arg0, s16 *, 0x2B0) = (s16) (3);
    }
    temp_r5 = (s32) (func_02007998(&data_02100ee8));
    func_0204e684(&data_02102d5c, 0);
    func_0204e954(&data_02102d5c);
    switch (temp_r5) {
        case 0:
            func_ov011_02207edc(arg0);
            break;
        case 1:
            ((VC0 *) (arg0))->v();
            break;
    }
    func_020079a4(&data_02100ee8);
    func_020275ec(arg0 + 0xC);
    if ((M2C_FIELD(arg0, s16 *, 0x2AC) == 2) && (M2C_FIELD(arg0, s16 *, 0x2AE) == 2) && (M2C_FIELD(arg0, s16 *, 0x2B0) == 1)) {
        s32 *angle = (s32 *) (arg0 + 0x524);

        temp_r0 = (s32) (func_020bf074(*angle, M2C_FIELD(arg0, s32 *, 0x9B0)));
        if (temp_r0 > 0) {
            func_0200a4b8(&data_02101140, (s32) (s16) M2C_FIELD(arg0, s32 *, 0xC48),
                          (s32) (s16) func_020268e4(arg0 + 0xC, (temp_r0 >> 5) - 1, 0, 0x7F), 1, 0x2A);
            func_0200a52c(&data_02101140, (s32) (s16) M2C_FIELD(arg0, s32 *, 0xC48),
                          (s32) (s16) (M2C_FIELD(arg0, s32 *, 0x9B0) - *angle), 1, 0x2A);
            return;
        }
        func_0200a3b8(&data_02101140, (s32) (s16) M2C_FIELD(arg0, s32 *, 0xC48), 1, 0x2A);
    }
}
}
