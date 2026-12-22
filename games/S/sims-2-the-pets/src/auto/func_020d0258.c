/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020d01e4();                            /* extern */

void func_020d0258(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = arg3;
    M2C_FIELD(arg0, s16 *, 0x2A) = 0;
    if (arg4 != 0) {
        M2C_FIELD(arg0, s16 *, 0x2A) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A) | 1);
    }
    if (arg5 != 0) {
        M2C_FIELD(arg0, s16 *, 0x2A) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A) | 2);
    }
    M2C_FIELD(arg0, s32 *, 0)    = -1;
    M2C_FIELD(arg0, s32 *, 4)    = -1;
    M2C_FIELD(arg0, s16 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = arg2;
    func_020d01e4();
}
