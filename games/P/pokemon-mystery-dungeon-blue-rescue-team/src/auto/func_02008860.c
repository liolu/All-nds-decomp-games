/* compiler: 1.2/sp4 */
#include "m2c.h"

extern void *data_020ded00;

void func_02008860(s32 arg0) {
    M2C_FIELD(data_020ded00, s32 *, 0xC) = (s32) (M2C_FIELD(data_020ded00, s32 *, 0xC) + arg0);
    if ((s32) M2C_FIELD(data_020ded00, s32 *, 0xC) > 0x05F5E0FF) {
        M2C_FIELD(data_020ded00, s32 *, 0xC) = 0x05F5E0FF;
    }
}
