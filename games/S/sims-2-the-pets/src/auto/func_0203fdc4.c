/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_02117384;
extern s32 data_02117388;

void func_0203fdc4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) (M2C_FIELD(arg0, s32 *, 0xC) & ~0x20);
    data_02117388                  = 0;
    data_02117384                  = 0x100;
    M2C_FIELD(arg0, s32 *, 0x8100) = 1;
}
