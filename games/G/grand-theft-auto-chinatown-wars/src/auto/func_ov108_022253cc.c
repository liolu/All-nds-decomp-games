/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abf90();                    /* extern */
M2C_UNK func_020ac720();         /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020ad208();                    /* extern */
M2C_UNK func_020ad218();                    /* extern */
M2C_UNK func_020b400c();              /* extern */
s32 func_ov108_0222528c();                  /* extern */
extern M2C_UNK data_ov108_0222d058;

void func_ov108_022253cc(s32 arg0) {
    s32 spC[3];
    s32 sp4[2];
    s32 sp0;
    s32 temp_r0;
    s32 var_r5;

    sp0 = arg0;
    func_020ad208(func_ov108_0222528c(arg0 + 0x3C, 0), 0x4B);
    func_020ad208(func_ov108_0222528c(arg0 + 0x3C, 1), 0x32);
    func_020ad208(func_ov108_0222528c(arg0 + 0x3C, 2), 0x19);
    func_020ad218(func_ov108_0222528c(arg0 + 0x3C, 0), 0x28);
    func_020ad218(func_ov108_0222528c(arg0 + 0x3C, 1), 0x19);
    func_020ad218(func_ov108_0222528c(arg0 + 0x3C, 2), 0x19);
    var_r5 = 0;
    do {
        func_020b400c(sp4, sp0 + 0x34);
        func_020ac968(func_ov108_0222528c(sp0 + 0x3C, var_r5), sp4, 0x10D00000);
        func_020a2660(sp4);
        var_r5 += 1;
    } while (var_r5 < 3);
    func_020abf90(sp0 + 0x34, 0);
    func_020a3818(spC, &data_ov108_0222d058);
    temp_r0 = sp0 + 0x34;
    sp0     = temp_r0;
    func_020ac720(temp_r0, spC, 0x20D00000);
}
