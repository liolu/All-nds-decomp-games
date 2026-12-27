/* compiler: 1.2/base */
#include "m2c.h"

void **func_020db064();                 /* extern */

void func_020dcf48(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r4;
    void **temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = func_020db064(arg0, var_r4);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x68)(temp_r0, arg1);
        var_r4 += 1;
    } while (var_r4 < 0x1C);
}
