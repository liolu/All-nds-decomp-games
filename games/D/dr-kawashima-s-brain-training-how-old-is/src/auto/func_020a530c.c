/* compiler: 1.2/sp2p3  */
#include "m2c.h"

void func_020a530c(void *arg0, s32 *arg1, s32 *arg2) {
    *arg1 = (s32) ((((M2C_FIELD(arg0, s32 *, 8) + M2C_FIELD(arg0, s32 *, 0x20)) * 0xB) +
                    ((((M2C_FIELD(arg0, s32 *, 0x38) + M2C_FIELD(arg0, s32 *, 0x30)) * 0x50) +
                      (M2C_FIELD(arg0, s32 *, 0x34) << 7)) -
                     ((M2C_FIELD(arg0, s32 *, 0) + M2C_FIELD(arg0, s32 *, 0x28)) * 0x18))) -
                   ((M2C_FIELD(arg0, s32 *, 0x10) + M2C_FIELD(arg0, s32 *, 0x18)) * 5)) >>
            8;
    *arg2 = M2C_FIELD(arg0, s32 *, 0x34) - *arg1;
}
