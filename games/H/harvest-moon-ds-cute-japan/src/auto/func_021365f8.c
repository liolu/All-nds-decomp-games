/* compiler: 1.2/base */
#include "m2c.h"

void **func_021363e8();                 /* extern */

void func_021365f8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 var_r4;
    void **temp_r0;

    var_r4 = 0;
    do {
        temp_r0 = func_021363e8(arg0, var_r4);
        M2C_FIELD(*temp_r0, M2C_UNK(**)(void **, M2C_UNK), 0x24)(temp_r0, arg1);
        var_r4 += 1;
    } while (var_r4 < 3);
}
