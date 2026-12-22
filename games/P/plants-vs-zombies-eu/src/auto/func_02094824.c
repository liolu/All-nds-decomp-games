/* compiler: dsi/1.1 */
#include "m2c.h"

s16 func_01ff98a8();                             /* extern */

void func_02094824(void *arg0, void *arg1) {
    s16 temp_r4;

    temp_r4                   = func_01ff98a8(M2C_FIELD(arg1, s32 *, 0xC));
    M2C_FIELD(arg0, s16 *, 0) = func_01ff98a8(M2C_FIELD(arg1, s32 *, 8));
    M2C_FIELD(arg0, s16 *, 2) = temp_r4;
    M2C_FIELD(arg0, s16 *, 4) = 0x20;
    M2C_FIELD(arg0, s16 *, 6) = 0x50;
}
