/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_0200a438();                         /* extern */
M2C_UNK func_ov001_020996f4();                      /* extern */
M2C_UNK func_ov001_020a0f2c();                      /* extern */
M2C_UNK func_ov001_020f5ba8();                      /* extern */
extern M2C_UNK data_ov001_02259c1c;

void func_ov001_0214cb1c(void) {
    s32 var_r5;
    s32 var_r5_2;
    s32 var_r5_3;

    func_ov001_020996f4();
    var_r5 = 0;
    do {
        func_0200a438(M2C_FIELD((M2C_FIELD(&data_ov001_02259c1c, s32 *, 4) + (var_r5 * 4)), s32 *, 0x30));
        var_r5 += 1;
    } while (var_r5 < 8);
    var_r5_2 = 0;
    do {
        func_0200a438(M2C_FIELD((M2C_FIELD(&data_ov001_02259c1c, s32 *, 4) + (var_r5_2 * 4)), s32 *, 0x50));
        var_r5_2 += 1;
    } while (var_r5_2 < 7);
    var_r5_3 = 0;
    do {
        func_0200a438(M2C_FIELD((M2C_FIELD(&data_ov001_02259c1c, s32 *, 4) + (var_r5_3 * 4)), s32 *, 0x6C));
        var_r5_3 += 1;
    } while (var_r5_3 < 7);
    func_0200a438(M2C_FIELD(&data_ov001_02259c1c, s32 *, 4));
    func_ov001_020f5ba8();
    func_ov001_020a0f2c();
}
