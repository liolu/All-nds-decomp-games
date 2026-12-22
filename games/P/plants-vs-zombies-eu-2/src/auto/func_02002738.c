/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02003854();                                /* extern */
extern M2C_UNK data_020fe444;

void func_02002738(void) {
    M2C_FIELD(&data_020fe444, s32 *, 0x18) = func_02003854();
}
