/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0202906c();    /* extern */
s32 func_020326f0();                 /* extern */
s32 func_020327cc();                                /* extern */

void func_020326a8(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, s32 *, 0x20) = func_020327cc();
    M2C_FIELD(arg0, s32 *, 0x24) = func_020326f0(arg0, arg1);
    M2C_FIELD(arg0, s32 *, 0x28) = 1;
    func_0202906c(arg0, arg2, 0);
}
