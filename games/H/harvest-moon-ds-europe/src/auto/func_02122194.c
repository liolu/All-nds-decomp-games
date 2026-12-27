#include "m2c.h"

M2C_UNK func_02139e54(M2C_UNK, s32, M2C_UNK);       /* extern */

void func_02122194(void) {
    s32 var_r6;
    s32 var_r7;

    var_r7 = 0;
    var_r6 = 0x06003500;
    do {
        func_02139e54(0, var_r6, 0x1A);
        var_r7 += 1;
        var_r6 += 0x40;
    } while (var_r7 < 4);
}
