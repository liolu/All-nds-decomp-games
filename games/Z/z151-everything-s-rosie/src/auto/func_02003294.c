/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02004280();                                /* extern */
extern M2C_UNK data_020767e4;

void func_02003294(void) {
    M2C_FIELD(&data_020767e4, s32 *, 0x18) = func_02004280();
}
