/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern void *const data_020af2b0;

void func_02026520(s32 arg0, s32 arg1) {
    M2C_FIELD(data_020af2b0, s32 *, 0x2C) = arg0;
    M2C_FIELD(data_020af2b0, s32 *, 0x28) = arg1;
}
