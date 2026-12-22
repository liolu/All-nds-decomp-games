/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201bbb0();                              /* extern */
M2C_UNK func_02083ca4();                            /* extern */
void *func_02084650();                              /* extern */

void func_02084d6c(s16 arg0) {
    void *temp_r0;

    func_02083ca4();
    temp_r0                        = func_02084650();
    M2C_FIELD(temp_r0, s32 *, 0)   = 0;
    M2C_FIELD(temp_r0, s32 *, 4)   = 0;
    M2C_FIELD(temp_r0, s32 *, 8)   = 7;
    M2C_FIELD(temp_r0, s8 *, 0xC)  = (s8) (M2C_FIELD(func_0201bbb0(), u8 *, 4) + 0x2A);
    M2C_FIELD(temp_r0, s16 *, 0xE) = arg0;
}
