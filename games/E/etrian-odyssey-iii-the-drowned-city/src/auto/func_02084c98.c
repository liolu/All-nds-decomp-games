/* compiler: dsi/1.6sp1 */
#include "m2c.h"

M2C_UNK func_02083ca4();                            /* extern */
void *func_02084650();                              /* extern */

void func_02084c98(s32 arg0) {
    s8 var_r1;
    void *temp_r0;

    func_02083ca4();
    temp_r0                      = func_02084650();
    M2C_FIELD(temp_r0, s32 *, 0) = 0;
    M2C_FIELD(temp_r0, s32 *, 4) = 0;
    M2C_FIELD(temp_r0, s32 *, 8) = 3;
    var_r1                       = 0x29;
    if (arg0 == 0) {
        var_r1 = 0x28;
    }
    M2C_FIELD(temp_r0, s8 *, 0xC)  = var_r1;
    M2C_FIELD(temp_r0, s16 *, 0xE) = 0;
}
