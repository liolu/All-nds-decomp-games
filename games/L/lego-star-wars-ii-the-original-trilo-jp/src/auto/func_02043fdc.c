/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02028714();                 /* extern */
s32 func_0202b900();                             /* extern */
s32 func_0202b914();                             /* extern */

void func_02043fdc(void *arg0) {
    func_02028714(M2C_FIELD(arg0, s32 *, 4) + 0x60C, arg0 + 0x18);
    if (M2C_FIELD(arg0, u8 *, 0x24) == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x10) = func_0202b900(M2C_FIELD(arg0, s32 *, 4) + 0x5E4);
    M2C_FIELD(arg0, s32 *, 0x14) = func_0202b914(M2C_FIELD(arg0, s32 *, 4) + 0x5E4);
}
