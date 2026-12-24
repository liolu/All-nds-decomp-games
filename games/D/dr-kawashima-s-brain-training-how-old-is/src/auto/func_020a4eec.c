/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_020a4eec(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = (s32) ((((M2C_FIELD(arg0, s32 *, 0x28) + M2C_FIELD(arg0, s32 *, 0)) * 0xB) +
                    ((((M2C_FIELD(arg0, s32 *, 0x18) + M2C_FIELD(arg0, s32 *, 0x10)) * 0x50) +
                      (M2C_FIELD(arg0, s32 *, 0x14) << 7)) -
                     ((M2C_FIELD(arg0, s32 *, 0x20) + M2C_FIELD(arg0, s32 *, 8)) * 0x18))) -
                   ((M2C_FIELD(arg0, s32 *, 0x30) + M2C_FIELD(arg0, s32 *, 0x38)) * 5)) >>
            8;
    *arg2 = M2C_FIELD(arg0, s32 *, 0x14) - *arg1;
}
