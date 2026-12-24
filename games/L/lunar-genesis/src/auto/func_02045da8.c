/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

M2C_UNK func_02030aec(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK func_02058eb8(s32, s32, M2C_UNK);           /* extern */
extern M2C_UNK data_020ad0e8;
extern M2C_UNK data_02136534;

void func_02045da8(s32 arg0) {
    s16 temp_r0;
    s32 var_r8;
    s32 var_r9;

    var_r9 = arg0;
    var_r8 = 0;
    do {
        temp_r0 = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020ad0e8 + (var_r8 * 4))), s16 *, 0x409C);
        if (temp_r0 != -1) {
            if (M2C_FIELD(((M2C_UNK *) ((s8 *) &data_020ad0e8 + (temp_r0 * 0x5C))), s32 *, 0x40B0) & 6) {
                func_02058eb8(var_r8 + 0x1B, var_r9, 1);
            } else {
                func_02030aec(&data_02136534, var_r8 + 0x1B, -1);
            }
        }
        var_r8 += 1;
        var_r9 += 0x10;
    } while (var_r8 < 3);
}
