/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02011804();                    /* extern */
M2C_UNK func_0201cd7c();                /* extern */
M2C_UNK func_0204e36c();                            /* extern */
M2C_UNK func_0204e498();                         /* extern */
M2C_UNK func_02072128();                    /* extern */
M2C_UNK func_02083a8c();       /* extern */
extern s32 data_020aecd8;

void func_0204ebb4(s32 arg0, M2C_UNK arg1) {
    s16 var_r8;

    func_0204e36c();
    func_0204e498(arg0);
    func_02083a8c(arg1, arg0 + 4, 8);
    var_r8 = 0;
    do {
        func_02072128(data_020aecd8, func_02011804(var_r8, 3));
        if (var_r8 != 0xD) {
            func_0201cd7c(M2C_FIELD((arg0 + (var_r8 * 4)), s32 *, 0xC), arg1);
        }
        var_r8 += 1;
    } while ((s32) var_r8 < 0xF);
}
