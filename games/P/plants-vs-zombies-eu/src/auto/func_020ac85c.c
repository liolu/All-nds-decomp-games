/* compiler: dsi/1.1 */
#include "m2c.h"

extern s32 data_02107b58;

void func_020ac85c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0)  = (s32) data_02107b58;
    M2C_FIELD(arg0, s32 *, 4)  = 0;
    M2C_FIELD(arg0, s32 *, 8)  = 0;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
}
