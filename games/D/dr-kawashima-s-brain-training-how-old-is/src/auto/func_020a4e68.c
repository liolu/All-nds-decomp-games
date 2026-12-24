/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_020a4e68(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = (s32) ((((M2C_FIELD(arg0, s32 *, 0x2C) + M2C_FIELD(arg0, s32 *, 4)) * 0xB) +
                    ((((M2C_FIELD(arg0, s32 *, 0x1C) + M2C_FIELD(arg0, s32 *, 0x14)) * 0x50) +
                      (M2C_FIELD(arg0, s32 *, 0x18) << 7)) -
                     ((M2C_FIELD(arg0, s32 *, 0x24) + M2C_FIELD(arg0, s32 *, 0xC)) * 0x18))) -
                   ((M2C_FIELD(arg0, s32 *, 0x34) + M2C_FIELD(arg0, s32 *, 0x3C)) * 5)) >>
            8;
    *arg2 = M2C_FIELD(arg0, s32 *, 0x18) - *arg1;
}
