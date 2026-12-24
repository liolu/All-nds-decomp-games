/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7e60(); /* extern */
s32 func_020aa570();                             /* extern */
M2C_UNK func_020aa758();              /* extern */
M2C_UNK func_020aa800();                   /* extern */
M2C_UNK func_020aa8d0();              /* extern */
M2C_UNK func_020aaa38();              /* extern */
M2C_UNK func_ov051_0222731c();             /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov051_022272a4(s32 arg0) {
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp4[2];

    if (func_020aa570(arg0 + 0x30) != 0) {
        func_02001970(spC, 0x1000);
        func_020aaa38(arg0 + 0x30, spC);
        return;
    }
    func_020a6b2c(sp4, arg0 + 0x3C);
    func_020a7e60(sp1C, &data_021ec7a8, sp4, 4, 1);
    func_020aa8d0(arg0 + 0x30, sp1C);
    func_020aa800(sp1C);
    func_020a6bcc(sp4);
    func_020aa758(sp10, arg0 + 0x30);
    func_ov051_0222731c(sp10);
    func_020aa800(sp10);
}
