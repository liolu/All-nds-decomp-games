/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();
M2C_UNK func_02001970();
M2C_UNK func_02016c74();
s32 func_020a15a0();
M2C_UNK func_020a1984();
M2C_UNK func_020a2990();
M2C_UNK func_020a2998();
M2C_UNK func_020a3818();
M2C_UNK func_020a6cf8();
M2C_UNK func_020abcc4();
u8 *func_ov057_02225168();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov057_0222a05c;
void func_ov057_02225300(void *arg0) {
    M2C_UNK sp0;
    M2C_UNK sp4;
    s32 sp34[3];
    s32 sp28[3];
    s32 sp1C[3];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 sp8[2];
    s32 var_r4;
    M2C_UNK *var_r5;
    sp0 = (sp4 = arg0);
    func_020a1984(sp18);
    func_02001970(sp14, 0x7A120000);
    var_r5 = &data_ov057_0222a05c;
    var_r4 = 0;
    sp4    = sp0 + 0x5C;
    do {
        if ((*func_ov057_02225168(sp4, var_r4)) == 0) {
            func_020abcc4(sp8, &data_021ec67c);
            func_020a3818(sp1C, var_r5);
            func_020a6cf8(sp28, sp8);
            func_020a2998(sp34, sp28, sp1C);
            func_020a2990(sp10, sp34);
            func_02001960(sp18, sp10);
            func_02016c74(sp8);
            if (func_020a15a0(sp18, sp14) != 0) {
                func_02001960(sp14, sp18);
                *((s32 *) (((s8 *) sp0) + 0x74)) = var_r4;
            }
        }
        var_r4 += 1;
        var_r5 = (M2C_UNK *) (((s8 *) var_r5) + 0xC);
    } while (var_r4 < 4);
}
