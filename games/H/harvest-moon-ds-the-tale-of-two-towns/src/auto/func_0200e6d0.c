/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0205ca90;

void func_0200e6d0(void) {
    if (M2C_FIELD(&data_0205ca90, s32 *, 0x208) != 0) {
        M2C_FIELD(&data_0205ca90, s32 *, 0x264) = 0;
        return;
    }
    if (M2C_FIELD(&data_0205ca90, s32 *, 0x204) != 0) {
        M2C_FIELD(&data_0205ca90, s32 *, 0x264) = 0xA;
        return;
    }
    M2C_FIELD(&data_0205ca90, s32 *, 0x264) = 0xE;
}
