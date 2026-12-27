/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202e42c(); /* extern */
extern M2C_UNK data_02157d54;
extern M2C_UNK data_02185d34;
extern M2C_UNK data_02185d8c;
extern M2C_UNK data_02185da8;
extern M2C_UNK data_02185db0;
extern s32 data_021c3f0c;

void func_02038908(M2C_UNK arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_r4;
    s32 var_r8;
    u16 temp_r8;

    temp_r8 = M2C_FIELD((data_021c3f0c + (*((M2C_UNK *) ((s8 *) &data_02157d54 + (arg3 * 4))) * 2)), u16 *, 0x73AC);
    var_r4  = arg2;
    if ((s32) temp_r8 > 0) {
        func_0202e42c(arg0, arg1, arg2, &data_02185d8c, *((M2C_UNK *) ((s8 *) &data_02185d34 + (arg3 * 4))));
        func_0202e42c(arg0, arg1 + 0xC, var_r4 + 2, &data_02185da8, (s32) temp_r8);
        return;
    }
    var_r8 = 0;
    do {
        func_0202e42c(arg0, arg1, var_r4, &data_02185db0);
        var_r8 += 1;
        var_r4 += 2;
    } while (var_r8 < 2);
}
