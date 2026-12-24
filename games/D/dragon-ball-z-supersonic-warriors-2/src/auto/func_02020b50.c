/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200169c(s32, s32);                    /* extern */

void func_02020b50(void *arg0, void *arg1) {
    func_0200169c(((s32) M2C_FIELD(arg0, s32 *, 0x38) >> 8) - ((s32) M2C_FIELD(arg1, s32 *, 0x38) >> 8),
                  0 - (((s32) M2C_FIELD(arg0, s32 *, 0x3C) >> 8) - ((s32) M2C_FIELD(arg1, s32 *, 0x3C) >> 8)));
}
