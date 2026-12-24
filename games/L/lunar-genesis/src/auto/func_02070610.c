/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

M2C_UNK func_020305b8(M2C_UNK *, s32, s32, s32);    /* extern */
M2C_UNK func_02030aec(M2C_UNK *, s32, M2C_UNK);     /* extern */
M2C_UNK func_02058fb4(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK data_020ab7b4;
extern M2C_UNK data_02136b40;
extern M2C_UNK data_0213b6b0;

void func_02070610(void) {
    s32 temp_r2;
    s32 var_r6;
    s32 var_r8;

    var_r6 = 0;
    do {
        func_02030aec(&data_02136b40, var_r6, -1);
        var_r6 += 1;
    } while (var_r6 < 5);
    func_02058fb4(&data_020ab7b4, 1, 3);
    var_r8 = 0;
    do {
        temp_r2 = M2C_FIELD(((M2C_UNK *) ((s8 *) &data_0213b6b0 + (var_r8 * 4))), s32 *, 0x64);
        if (temp_r2 == 0) {
            func_02030aec(&data_02136b40, var_r8, -1);
        } else {
            func_020305b8(&data_02136b40, var_r8, temp_r2 + 0xC, 0);
        }
        var_r8 += 1;
    } while (var_r8 < 5);
}
