/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_01ff98a8();                             /* extern */
void *func_0206ef18();                      /* extern */
M2C_UNK func_020aec2c();        /* extern */
M2C_UNK func_ov000_021f1d10();                /* extern */

void func_020b0190(s32 *arg0, void *arg1) {
    s32 temp_r4;
    s32 var_r2;
    void *temp_r0;

    temp_r0 = func_0206ef18(*arg0, M2C_FIELD(arg1, s32 *, 0x34));
    if (temp_r0 == NULL) {
        return;
    }
    var_r2 = 1;
    if (M2C_FIELD(arg1, s32 *, 0xC) == 0x11) {
        var_r2 = 2;
    }
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0x60) < var_r2) {
        return;
    }
    temp_r4 = func_01ff98a8(M2C_FIELD(arg1, s32 *, 0x24));
    func_020aec2c(arg0, temp_r4, func_01ff98a8(M2C_FIELD(arg1, s32 *, 0x28)), M2C_FIELD(arg1, s32 *, 0xC));
    func_ov000_021f1d10(arg1);
}
