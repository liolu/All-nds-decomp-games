/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a15a0();            /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998(); /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_ov101_02224bf4();                /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov101_0222baec;
extern M2C_UNK data_ov101_0222c348;

void func_ov101_02227e10(void *arg0) {
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, s32 *, 0xCC);
    if ((u32) (temp_r3 - 6) <= 3U) {
        M2C_FIELD(arg0, s8 *, 0xDC) = 0;
        func_ov101_02224bf4(arg0);
        return;
    }
    func_020a3818(sp2C, (M2C_UNK *) ((s8 *) &data_ov101_0222baec + (0xC * temp_r3)));
    func_020a6cf8(sp20, &data_021ec67c);
    func_020a2998(sp38, sp2C, sp20);
    func_020a2990(sp10, sp38);
    func_02001970(spC, 0x64000);
    if (func_020a15a0(sp10, spC) != 0) {
        func_ov101_02224bf4(arg0);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov101_0222c348));
    func_020a3818(sp14, (M2C_UNK *) ((s8 *) &data_ov101_0222baec + (0xC * M2C_FIELD(arg0, s32 *, 0xCC))));
    func_02001970(sp8, 0x64000);
    func_020a7674(&data_021ec67c, sp14, sp8, sp0);
    func_02002a58(sp0);
}
