/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7514();        /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020ad218();                    /* extern */
M2C_UNK func_020b400c();              /* extern */
extern M2C_UNK data_021ec67c;

void func_ov106_02221d4c(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020ad208(arg0 + 0x44, 0x32);
    func_020ad218(arg0 + 0x44, 4);
    func_020b400c(sp10, arg0 + 0x3C);
    func_020ac968(arg0 + 0x44, sp10, 0x10100000);
    func_020a2660(sp10);
    func_020a6b2c(sp8, arg0 + 0x34);
    func_020a7514(arg0 + 0x3C, sp8);
    func_020a6bcc(sp8);
    func_020a6b2c(sp0, arg0 + 0x34);
    func_020a7514(&data_021ec67c, sp0);
    func_020a6bcc(sp0);
}
