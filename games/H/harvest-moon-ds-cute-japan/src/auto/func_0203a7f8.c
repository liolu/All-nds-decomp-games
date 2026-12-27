/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020303b8(); /* extern */
extern M2C_UNK data_0215f514;
extern M2C_UNK data_0218d544;
extern M2C_UNK data_0218d59c;
extern M2C_UNK data_0218d5b8;
extern M2C_UNK data_0218d5c0;
extern s32 data_021eeebc;

void func_0203a7f8(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;
    s32 var_r8;
    u16 temp_r8;

    temp_r8 = M2C_FIELD((data_021eeebc + (*((M2C_UNK *) ((s8 *) &data_0215f514 + (arg3 * 4))) * 2)), u16 *, 0x745C);
    var_r4  = arg2;
    if ((s32) temp_r8 > 0) {
        func_020303b8(arg0, arg1, arg2, &data_0218d59c, *((M2C_UNK *) ((s8 *) &data_0218d544 + (arg3 * 4))));
        func_020303b8(arg0, arg1 + 0xC, var_r4 + 2, &data_0218d5b8, (s32) temp_r8);
        return;
    }
    var_r8 = 0;
    do {
        func_020303b8(arg0, arg1, var_r4, &data_0218d5c0);
        var_r8 += 1;
        var_r4 += 2;
    } while (var_r8 < 2);
}
