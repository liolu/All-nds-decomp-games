/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abc14();        /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_ov086_02222c28(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov086_022299e0;
extern M2C_UNK data_ov086_022299ec;

void func_ov086_02222bb8(s32 arg0) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    func_020ad194(&data_021ec67c);
    func_020a3818(sp28, &data_ov086_022299ec);
    func_020ac720(&data_021ec67c, sp28, 0xD00000);
    func_020abc14(sp14, &data_021ec67c);
    func_020a2a3c(spC, 0, 0);
    func_020a3818(sp1C, &data_ov086_022299e0);
    func_ov086_02222c28(arg0 + 0x34, sp14, sp1C, 0x5A, 1, spC, 1);
    func_02002a58(spC);
    func_02016c68(sp14);
}
