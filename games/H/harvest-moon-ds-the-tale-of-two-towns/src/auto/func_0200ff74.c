/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_0205ca90;

void func_0200ff74(s32 arg0) {
    M2C_FIELD(&data_0205ca90, s32 *, 0x204) = arg0;
    M2C_FIELD(&data_0205ca90, s32 *, 0x264) = 1;
}
