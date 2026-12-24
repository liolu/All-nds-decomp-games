/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af480();
void func_020a3818();
void func_02001970();
void func_ov073_02222b70();
void func_020a15b0();
void func_020a6b2c();
s32 func_020aa5f0();
void func_020a6bcc();
s32 func_020a17c8();
s32 func_020b7774();
extern M2C_UNK data_ov073_02230018;
extern M2C_UNK data_ov073_02230e80;
extern M2C_UNK data_ov073_02230fa8;
extern M2C_UNK data_ov073_02230fb0;
extern M2C_UNK data_ov073_02230fc0;
extern M2C_UNK data_ov073_02230fc8;

void func_ov073_02227650(void *arg0) {
    s32 sp20[3];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp4[1];
    s32 temp_r0;
    s32 temp_r5;

    if (M2C_FIELD(arg0, u8 *, 0x5C) == 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230fc8));
        return;
    }
    func_020a3818(sp20, &data_ov073_02230018);
    func_02001970(sp18, 0x800);
    func_ov073_02222b70(sp1C, 6, sp18);
    func_020a15b0(sp10, sp20, sp1C, 0, 0);
    func_020a6b2c(sp8, arg0 + 0x1C);
    func_02001970(sp4, 0x1000);
    temp_r5 = func_020aa5f0(sp10, sp8, sp4);
    func_020a6bcc(sp8);
    func_020a17c8(sp10);
    if (temp_r5 != 0) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230fc0));
        return;
    }
    temp_r0 = func_020b7774(0, 0x64);
    if (temp_r0 < 0x14) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230e80));
        return;
    }
    if (temp_r0 < 0x28) {
        func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230fb0));
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov073_02230fa8));
}
