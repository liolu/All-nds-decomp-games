/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0205ca90;

void func_02010250(void) {
    if ((s32) M2C_FIELD(&data_0205ca90, s32 *, 0x214) > 0) {
        M2C_FIELD(&data_0205ca90, s32 *, 0x214) = (s32) (M2C_FIELD(&data_0205ca90, s32 *, 0x214) - 1);
    }
}
