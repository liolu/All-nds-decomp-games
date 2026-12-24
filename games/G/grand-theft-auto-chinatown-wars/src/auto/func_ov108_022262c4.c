/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();        /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_020acb50(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov108_02225e38();                       /* extern */
M2C_UNK func_ov108_02225e44();     /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov108_0222e0d0;
extern M2C_UNK data_ov108_0222e0e0;

void func_ov108_022262c4(void *arg0) {
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp4[2];

    if (func_ov108_02225e38(arg0 + 0x1C) != 0) {
        func_ov108_02225e44(sp38, arg0 + 0x1C);
        func_020a6b2c(sp30, arg0 + 0xD8);
        func_020a6b2c(sp28, arg0 + 0x118);
        func_020acb50(sp38, sp30, M2C_FIELD(arg0, s32 *, 0x120), M2C_FIELD(arg0, s32 *, 0x124), sp28);
        func_020a6bcc(sp28);
        func_020a6bcc(sp30);
        func_02016c68(sp38);
        func_ov108_02225e44(sp20, arg0 + 0x1C);
        func_ov108_02225e44(sp18, arg0 + 0x1C);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov108_0222e0e0));
        func_02002008(sp14, 4);
        func_020a6cf8(sp40, sp18);
        func_020a7650(sp20, sp40, sp14, spC);
        func_02002a58(spC);
        func_02016c68(sp18);
        func_02016c68(sp20);
        func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov108_0222e0d0));
        func_020b61e8(&data_021ebfe2, 0x96, sp4);
        func_02002a58(sp4);
    }
}
