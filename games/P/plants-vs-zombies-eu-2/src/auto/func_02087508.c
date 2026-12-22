/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff9c74();                    /* extern */
M2C_UNK func_02050710();                 /* extern */
void *func_0206ef18();                      /* extern */
s32 func_02087468();                          /* extern */

void func_02087508(void *arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_0206ef18(M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 0x108));
    if (temp_r0 == NULL) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0xC) = arg1;
    if (func_02087468(arg0) != 0) {
        M2C_FIELD(temp_r0, s32 *, 0xC) = func_01ff9c74(M2C_FIELD(temp_r0, s32 *, 0xC), 0x3F000000);
    }
    func_02050710(temp_r0, M2C_FIELD(temp_r0, s32 *, 0xC));
}
