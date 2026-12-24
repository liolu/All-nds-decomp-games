/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();           /* extern */
M2C_UNK func_020a6d30(); /* extern */
M2C_UNK func_020a6e68(); /* extern */
s32 func_020a6f30();                          /* extern */
s32 func_020a74d8();                          /* extern */
M2C_UNK func_020b1c70();         /* extern */
M2C_UNK func_020b40d4();                 /* extern */
M2C_UNK func_020b8618();                    /* extern */
extern M2C_UNK data_ov101_0222ba50;
extern M2C_UNK data_ov101_0222bba0;
extern M2C_UNK data_ov101_0222c5a0;

void func_ov101_02226b8c(void *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_020b8618(arg0 + 0x1C, 0);
        func_020a3818(sp20, (M2C_UNK *) ((s8 *) &data_ov101_0222bba0 + (0xC * M2C_FIELD(arg0, s32 *, 0x40))));
        func_020a6d30(arg0 + 0x1C, sp20, 0, 0);
        func_020b40d4(arg0 + 0x1C, *((M2C_UNK *) ((s8 *) &data_ov101_0222ba50 + (M2C_FIELD(arg0, s32 *, 0x40) * 4))));
    }
    if ((func_020a74d8(arg0 + 0x64) != 0) && (func_020a6f30(arg0 + 0x64) != 0)) {
        func_02001970(sp10, 0);
        func_02001970(spC, 0xFFFF8000);
        func_02001970(sp8, 0);
        func_02001c34(sp14, sp10, spC, sp8);
        func_020a6e68(sp2C, arg0 + 0x1C, sp14);
        func_020a6d30(arg0 + 0x64, sp2C, 0, 0);
        func_020b40d4(arg0 + 0x64, *((M2C_UNK *) ((s8 *) &data_ov101_0222ba50 + (M2C_FIELD(arg0, s32 *, 0x40) * 4))));
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov101_0222c5a0));
    func_020b1c70(sp0, 0xF, 0);
    func_02002a58(sp0);
}
