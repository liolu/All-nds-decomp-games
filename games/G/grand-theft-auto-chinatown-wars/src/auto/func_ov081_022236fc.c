/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov081_02223450();
s32 func_ov081_022234c0();
s32 func_020a74d8();
s32 func_020a6f30();
void func_020ad194();
void func_020a3818();
void func_020abe24();
void func_020ac720();
void func_ov081_022234c8();
extern M2C_UNK data_ov081_02228170;
extern M2C_UNK data_ov081_02228194;

void func_ov081_022236fc(s32 arg0) {
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0;
    M2C_UNK *var_r7;
    M2C_UNK *var_r6;
    s32 temp_r4;
    s32 var_r5;

    sp0    = arg0;
    var_r5 = 0;
    if (func_ov081_02223450(arg0 + 0x48) > 0) {
        var_r7  = &data_ov081_02228170;
        var_r6  = &data_ov081_02228194;
        temp_r4 = sp0 + 0x48;
        do {
            if ((func_020a74d8(func_ov081_022234c0(temp_r4, var_r5)) != 0) &&
                (func_020a6f30(func_ov081_022234c0(temp_r4, var_r5)) != 0)) {
                func_020ad194(func_ov081_022234c0(temp_r4, var_r5));
                func_020a3818((s32) sp10, (s32) var_r7);
                func_020abe24(func_ov081_022234c0(temp_r4, var_r5), (s32) sp10, 1, 1);
                func_020a3818((s32) sp4, (s32) var_r6);
                func_020ac720(func_ov081_022234c0(temp_r4, var_r5), (s32) sp4, 0x100000);
            }
            var_r7 = (M2C_UNK *) ((s8 *) var_r7 + 0xC);
            var_r6 = (M2C_UNK *) ((s8 *) var_r6 + 0xC);
            var_r5 += 1;
        } while (var_r5 < func_ov081_02223450(temp_r4));
    }
    M2C_FIELD(sp0, s32 *, 0x60) = 0;
    func_ov081_022234c8(sp0);
}
