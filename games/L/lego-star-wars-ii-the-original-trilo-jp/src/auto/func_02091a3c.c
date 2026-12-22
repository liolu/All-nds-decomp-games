/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02074dc0();        /* extern */
M2C_UNK func_02074ddc();            /* extern */
void *func_02095c18();                           /* extern */
void *func_02095c30();                /* extern */

void func_02091a3c(void *arg0, s32 arg1, M2C_UNK arg2) {
    s32 temp_r0;
    u8 temp_r1;
    u8 temp_r2;
    void *var_r4;

    if (arg1 == 0) {
        return;
    }
    var_r4 = func_02095c18(arg0 + 0x620);
    if (var_r4 == NULL) {
        return;
    }
    do {
        temp_r2 = M2C_FIELD(var_r4, u8 *, 1);
        temp_r1 = M2C_FIELD(var_r4, u8 *, 0);
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x3C);
        if (temp_r2 != 0xFF) {
            func_02074dc0(temp_r0, temp_r1, temp_r2, arg2);
        } else {
            func_02074ddc(temp_r0, temp_r1, arg2);
        }
        var_r4 = func_02095c30(arg0 + 0x620, var_r4);
    } while (var_r4 != NULL);
}
