/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02004280();                                /* extern */
extern M2C_UNK data_02079d64;

void func_02003294(void) {
    M2C_FIELD(&data_02079d64, s32 *, 0x18) = func_02004280();
}
