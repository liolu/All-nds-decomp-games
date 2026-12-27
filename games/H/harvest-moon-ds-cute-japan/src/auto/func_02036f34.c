/* compiler: 1.2/base */
#include "m2c.h"

s32 func_02017328();                          /* extern */
M2C_UNK func_020173fc();  /* extern */
M2C_UNK func_0202bf04();              /* extern */

void func_02036f34(void *arg0, s32 arg1, s32 arg2, void *arg3, s32 arg4) {
    func_020173fc(arg3, arg4, M2C_FIELD(arg0, s32 *, 0x2BDC), M2C_FIELD(arg0, s32 *, 0x2BE0), 0);
    M2C_FIELD(arg3, s32 *, 4)    = (s32) (arg1 << 8);
    M2C_FIELD(arg3, s32 *, 8)    = (s32) (arg2 << 8);
    M2C_FIELD(arg3, s8 *, 0x10)  = 3;
    M2C_FIELD(arg3, s16 *, 0x20) = -8;
    M2C_FIELD(arg3, s16 *, 0x22) = -8;
    M2C_FIELD(arg3, s16 *, 0x24) = 0x10;
    M2C_FIELD(arg3, s16 *, 0x26) = 0x10;
    func_0202bf04(arg0 + 0x2588, arg3);
    M2C_FIELD(arg0, s32 *, 0x2BDC) = func_02017328(arg3);
    M2C_FIELD(arg0, s32 *, 0x2BE0) = (s32) (M2C_FIELD(arg0, s32 *, 0x2BE0) + 1);
}
