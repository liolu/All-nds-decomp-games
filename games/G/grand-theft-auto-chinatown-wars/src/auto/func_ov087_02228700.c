/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov087_02228748();
void func_020a3818();
void func_ov087_02228774();
extern s32 data_ov087_0222b708;
extern M2C_UNK data_ov087_0222b8d4;

void func_ov087_02228700(s32 arg0) {
    s32 sp0[3];
    s32 var_r6;

    func_ov087_02228748(arg0 + 0xE28, arg0 + 0x80);
    var_r6 = 0;
    do {
        func_020a3818((s32) sp0, (s32) ((M2C_UNK *) ((s8 *) &data_ov087_0222b8d4 + var_r6 * 0xC)));
        func_ov087_02228774(arg0 + 0xE28, (s32) sp0, *((s32 *) ((s8 *) &data_ov087_0222b708 + var_r6 * 4)));
        var_r6 += 1;
    } while (var_r6 < 0x25);
}
