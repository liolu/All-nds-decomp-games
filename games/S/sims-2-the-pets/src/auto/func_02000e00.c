/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020cdccc();                     /* extern */
s32 func_020deedc();                         /* extern */
M2C_UNK func_020df0b8(); /* extern */
s32 func_020df15c();                         /* extern */

void func_02000e00(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x68) = func_020deedc(0x8000);
    func_020df0b8(M2C_FIELD(arg0, s32 *, 0x68), 0x8000, 2, 1, 0xA);
    M2C_FIELD(arg0, s32 *, 0x6C) = func_020df15c(0xA);
    func_020cdccc(0xA);
}
