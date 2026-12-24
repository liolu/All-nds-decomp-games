/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020518c8(s32, s32);                    /* extern */

void func_0207be80(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x740) = arg1;
    func_020518c8(M2C_FIELD(arg0, s32 *, 0x850), M2C_FIELD(arg0, s32 *, 0x740));
}
