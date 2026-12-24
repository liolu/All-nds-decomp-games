/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02030aec(M2C_UNK *, s32, M2C_UNK);     /* extern */
extern M2C_UNK data_021364b0;
extern M2C_UNK data_0213714c;

void func_02045d4c(void) {
    s32 var_r6;

    if (M2C_FIELD(&data_021364b0, s32 *, 0x1C) != 1) {
        return;
    }
    var_r6 = 0;
    do {
        func_02030aec(&data_0213714c, var_r6 + 2, -1);
        var_r6 += 1;
    } while (var_r6 < 4);
    M2C_FIELD(&data_021364b0, s32 *, 0x1C) = 0;
}
