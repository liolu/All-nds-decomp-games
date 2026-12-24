/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_020a5078(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = (s32) ((((M2C_FIELD(arg0, s32 *, 0x1C) + M2C_FIELD(arg0, s32 *, 0x34)) * 0xB) +
                    ((((M2C_FIELD(arg0, s32 *, 0xC) + M2C_FIELD(arg0, s32 *, 4)) * 0x50) + (M2C_FIELD(arg0, s32 *, 8) << 7)) -
                     ((M2C_FIELD(arg0, s32 *, 0x14) + M2C_FIELD(arg0, s32 *, 0x3C)) * 0x18))) -
                   ((M2C_FIELD(arg0, s32 *, 0x24) + M2C_FIELD(arg0, s32 *, 0x2C)) * 5)) >>
            8;
    *arg2 = M2C_FIELD(arg0, s32 *, 8) - *arg1;
}
