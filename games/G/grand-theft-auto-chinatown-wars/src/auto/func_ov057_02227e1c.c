/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();
M2C_UNK func_02001970();
M2C_UNK func_02002a58();
M2C_UNK func_020a1694();
M2C_UNK func_020a3818();
M2C_UNK func_020a7770();
M2C_UNK func_020b01d8();
s32 func_ov057_02227ed4();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov057_02229fe4;
extern M2C_UNK data_ov057_0222a800;
extern M2C_UNK data_ov057_0222a808;
void func_ov057_02227e1c(void *arg0, s32 arg1, s32 arg2) {
    s32 sp18[3];
    s32 sp14[1];
    s32 spC[2];
    s32 sp4[2];
    M2C_UNK sp0;
    s32 temp_r6;
    s32 var_r4;
    void *temp_r0;
    M2C_UNK *var_r5;
    sp0 = arg0;
    func_020b01d8(arg0 + 0x70);
    func_020b01d8(arg0 + 0x78, arg2);
    *((s8 *) (0x80 + ((s8 *) arg0))) = 1;
    var_r4                           = 0;
    var_r5                           = &data_ov057_02229fe4;
    do {
        func_020a3818(sp18, var_r5);
        temp_r6 = func_ov057_02227ed4(sp0 + 0x20, var_r4);
        func_02001970(sp14, 0x46000);
        func_020a1694(temp_r6, sp18, sp14);
        var_r4 += 1;
        var_r5 = (M2C_UNK *) (((s8 *) var_r5) + 0xC);
    } while (var_r4 < 2);
    func_01fff558(spC, sp0, *((PAIR8 *) (&data_ov057_0222a808)));
    func_020a7770(&data_021ec67c, func_ov057_02227ed4(0x20 + sp0, 0), spC);
    func_02002a58(spC);
    func_01fff558(sp4, sp0, *((PAIR8 *) (&data_ov057_0222a800)));
    sp0 = (temp_r0 = sp0 + 0x20);
    func_020a7770(&data_021ec67c, func_ov057_02227ed4(temp_r0, 1), sp4);
    func_02002a58(sp4);
}
