/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov053_02223004();
void func_020a3818();
s32 func_ov053_02224014();
void func_ov053_02224a68();
void func_020b01b8();
extern s32 data_ov053_02226114;
extern M2C_UNK data_ov053_02226244;

void func_ov053_02224a10(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 var_r6;

    var_r6 = 0;
    do {
        func_ov053_02223004((s32) sp8, arg0 + 0x3C8);
        func_020a3818((s32) sp10, (s32) ((M2C_UNK *) ((s8 *) &data_ov053_02226244 + var_r6 * 0xC)));
        func_ov053_02224a68(func_ov053_02224014((arg0 + 0x1C), var_r6), (s32) sp8, (s32) sp10,
                            *((s32 *) ((s8 *) &data_ov053_02226114 + var_r6 * 4)));
        func_020b01b8((s32) sp8);
        var_r6 += 1;
    } while (var_r6 < 2);
}
