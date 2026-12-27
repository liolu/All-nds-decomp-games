/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02006360();                  /* extern */
void *func_020d9ac4();                  /* extern */

void func_020dc814(M2C_UNK arg0) {
    s32 var_r5;
    void *temp_r0;

    var_r5 = 0;
    do {
        temp_r0                     = func_020d9ac4(arg0, var_r5);
        M2C_FIELD(temp_r0, s8 *, 9) = 0;
        func_02006360(temp_r0 + 0x10, M2C_FIELD(temp_r0, u8 *, 8));
        var_r5 += 1;
    } while (var_r5 < 0x1C);
}
