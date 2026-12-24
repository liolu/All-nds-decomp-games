/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02030aec(M2C_UNK *, s32, M2C_UNK);     /* extern */
extern M2C_UNK data_020b515c;
extern M2C_UNK data_02136b40;

void func_02037088(void) {
    s32 var_r6;

    var_r6 = 0;
    do {
        func_02030aec(&data_02136b40, var_r6, -1);
        var_r6 += 1;
    } while (var_r6 < 4);
    M2C_FIELD(&data_020b515c, s32 *, 8) = 0;
}
