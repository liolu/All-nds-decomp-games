/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_02117384;
extern s32 data_02117388;

void func_0203fe00(void *arg0, s32 arg1) {
    s32 temp_r1;

    M2C_FIELD(arg0, s32 *, 0x8100) = arg1;
    temp_r1                        = arg1 << 8;
    data_02117388                  = temp_r1;
    data_02117384                  = temp_r1;
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 0x20);
}
