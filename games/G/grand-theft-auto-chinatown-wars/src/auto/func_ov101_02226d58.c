/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1694(); /* extern */
M2C_UNK func_020a3818();           /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a7698();           /* extern */
M2C_UNK func_020a7770();   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020b7f50(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov101_0222bba0;
extern M2C_UNK data_ov101_0222c528;
extern M2C_UNK data_ov101_0222c530;
extern M2C_UNK data_ov101_0222c540;

void func_ov101_02226d58(void *arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp24[1];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        func_02002008(sp28, 1);
        func_02002008(sp2C, 0x28);
        func_020a3818(sp3C, (M2C_UNK *) ((s8 *) &data_ov101_0222bba0 + (0xC * M2C_FIELD(arg0, s32 *, 0x40))));
        func_020b7f50(arg0 + 0x1C, sp3C, 0, 0, 0, sp2C, sp28);
        func_020a3818(sp30, (M2C_UNK *) ((s8 *) &data_ov101_0222bba0 + (0xC * M2C_FIELD(arg0, s32 *, 0x40))));
        func_02001970(sp24, 0xA000);
        func_020a1694(arg0 + 0x44, sp30, sp24);
        func_01fff558(sp1C, arg0, *(PAIR8 *) (&data_ov101_0222c540));
        func_020a7770(arg0 + 0x1C, arg0 + 0x44, sp1C);
        func_02002a58(sp1C);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov101_0222c530));
        func_020a7698(arg0 + 0x1C, sp14);
        func_02002a58(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov101_0222c528));
        func_020b61e8(&data_021ebfe2, 0x1E, spC);
        func_02002a58(spC);
    }
}
