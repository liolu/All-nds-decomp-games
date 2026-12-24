/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02030aec(M2C_UNK *, s32, M2C_UNK);     /* extern */
extern M2C_UNK data_0213714c;

void func_0206fdfc(void) {
    s32 var_r6;

    var_r6 = 0;
    do {
        func_02030aec(&data_0213714c, var_r6 + 0x18, -1);
        var_r6 += 1;
    } while (var_r6 < 4);
}
