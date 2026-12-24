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
M2C_UNK func_020b7f50(); /* extern */
M2C_UNK func_ov101_022267c4();                /* extern */
extern M2C_UNK data_ov101_0222b9c0;
extern M2C_UNK data_ov101_0222c600;
extern M2C_UNK data_ov101_0222c610;

void func_ov101_0222686c(void *arg0) {
    s32 sp34[3];
    s32 sp28[3];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];

    if ((func_020a74d8(arg0 + 0x24) != 0) && (func_020a6f30(arg0 + 0x24) != 0)) {
        func_02002008(sp20, 1);
        func_02002008(sp24, 0x28);
        func_020a3818(sp34, (M2C_UNK *) ((s8 *) &data_ov101_0222b9c0 + (0xC * M2C_FIELD(arg0, s32 *, 0x38))));
        func_020b7f50(arg0 + 0x24, sp34, 1, 0, 0x21, sp24, sp20);
        func_020a3818(sp28, (M2C_UNK *) ((s8 *) &data_ov101_0222b9c0 + (0xC * M2C_FIELD(arg0, s32 *, 0x38))));
        func_02001970(sp1C, 0xA000);
        func_020a1694(arg0 + 0x3C, sp28, sp1C);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov101_0222c610));
        func_020a7770(arg0 + 0x24, arg0 + 0x3C, sp14);
        func_02002a58(sp14);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov101_0222c600));
        func_020a7698(arg0 + 0x24, spC);
        func_02002a58(spC);
        func_ov101_022267c4(arg0);
    }
}
