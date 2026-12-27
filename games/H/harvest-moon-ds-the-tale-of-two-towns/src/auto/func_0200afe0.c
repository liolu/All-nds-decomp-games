/* compiler: dsi/1.1 */
#include "m2c.h"

extern void *data_0205a6b4;

void func_0200afe0(s32 arg0, s32 arg1) {
    M2C_FIELD(data_0205a6b4, s32 *, 0x54) = arg1;
    M2C_FIELD(data_0205a6b4, s32 *, 0x58) = arg0;
}
