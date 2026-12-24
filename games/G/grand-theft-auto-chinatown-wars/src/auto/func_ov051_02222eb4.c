/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                    /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac2f0();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020acd88();                         /* extern */
M2C_UNK func_020ad194();                         /* extern */
M2C_UNK func_020b400c();              /* extern */
extern M2C_UNK data_ov051_0222d5ac;

void func_ov051_02222eb4(s32 arg0) {
    s32 sp20[3];
    s32 sp18[2];

    func_020a7004(arg0 + 0x34, 0, 0, 0, 0, 0, 1, 0, 0, 0);
    func_020a719c(arg0 + 0x34, 2);
    func_020acd88(arg0 + 0x60);
    func_020ad194(arg0 + 0x60);
    func_020ac2f0(arg0 + 0x60, 0xB6);
    func_020b400c(sp18, arg0 + 0x34);
    func_020ac968(arg0 + 0x60, sp18, 0x10D00000);
    func_020a2660(sp18);
    func_020a3818(sp20, &data_ov051_0222d5ac);
    func_020ac720(arg0 + 0x3C, sp20, 0x20100000);
    func_020abf90(arg0 + 0x3C, 0);
}
