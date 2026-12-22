/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02083ca4();                            /* extern */
void *func_02084650();                              /* extern */

void func_02084cd8(s32 arg0, s8 arg1) {
    void *temp_r0;

    func_02083ca4();
    temp_r0                        = func_02084650();
    M2C_FIELD(temp_r0, s32 *, 0)   = arg0;
    M2C_FIELD(temp_r0, s32 *, 4)   = 0;
    M2C_FIELD(temp_r0, s32 *, 8)   = 6;
    M2C_FIELD(temp_r0, s8 *, 0xC)  = arg1;
    M2C_FIELD(temp_r0, s16 *, 0xE) = 0;
}
