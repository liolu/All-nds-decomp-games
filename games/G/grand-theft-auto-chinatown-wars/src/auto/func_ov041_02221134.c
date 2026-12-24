/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a6cf8();
void func_020a1984();
void func_02002008();
void func_020a3818();
void func_020a2998();
void func_020a2990();
s32 func_02001960();
s32 func_020a15a0();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov041_0222152c;

s32 func_ov041_02221134(void) {
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp10[3];
    s32 spC[1];
    s32 sp8[1];
    s32 sp4[1];
    s32 sp0;
    s32 var_r4;
    M2C_UNK *var_r5;

    func_020a6cf8(sp28, &data_021ec67c);
    func_020a1984(spC);
    func_02002008(sp8, 0x1869F);
    var_r4 = 0;
    var_r5 = &data_ov041_0222152c;
    sp0    = 0;
    do {
        func_020a3818(sp10, var_r5);
        func_020a2998(sp1C, sp10, sp28);
        func_020a2990(sp4, sp1C);
        func_02001960(spC, sp4);
        if (func_020a15a0(spC, sp8) != 0) {
            func_02001960(sp8, spC);
            sp0 = var_r4;
        }
        var_r4 += 1;
        var_r5 = (M2C_UNK *) ((s8 *) var_r5 + 0xC);
    } while (var_r4 < 0x15);
    return sp0;
}
