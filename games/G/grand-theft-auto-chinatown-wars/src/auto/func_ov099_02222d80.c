/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2b90(); /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_ov099_02220d24(); /* extern */
s32 func_ov099_0222255c();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov099_02228530;
extern M2C_UNK data_ov099_02228538;
extern M2C_UNK data_ov099_02228540;

void func_ov099_02222d80(s32 arg0) {
    s32 sp28[2];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp14[2];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if (func_ov099_0222255c() != 0) {
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov099_02228540));
        func_020a75c0(arg0 + 0x1C, sp28);
        func_02002a58(sp28);
        func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov099_02228538));
        func_02001970(sp20, 0x46000);
        func_02001970(sp1C, 0x5000);
        func_020a2b90(sp24, sp20, sp1C);
        func_020a7628(arg0 + 0x1C, &data_021ec67c, sp24, sp14);
        func_02002a58(sp14);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov099_02228530));
        func_02001970(spC, 0x46000);
        func_02001970(sp8, 0xA000);
        func_ov099_02220d24(sp10, spC, sp8);
        func_020a7600(arg0 + 0x1C, &data_021ec67c, sp10, sp0);
        func_02002a58(sp0);
    }
}
