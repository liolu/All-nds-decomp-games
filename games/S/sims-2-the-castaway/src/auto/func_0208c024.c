#include "m2c.h"

M2C_UNK func_02094f3c(s32);                         /* extern */
s32 *func_02095fb4(s32);                            /* extern */

void func_0208c024(void *arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4) {
    if ((arg2 != 0) && (arg1 != 0)) {
        M2C_FIELD(arg0, s32 *, 0x18) = arg1;
        func_02094f3c(arg1);
        M2C_FIELD(arg0, s32 *, 0x1C) = arg3;
        M2C_FIELD(arg0, s16 *, 0x2A) = 0;
        if (arg4 != 0) {
            M2C_FIELD(arg0, s16 *, 0x2A) = (s16) (M2C_FIELD(arg0, s16 *, 0x2A) | 1);
        }
        M2C_FIELD(arg0, s32 *, 0)    = -1;
        M2C_FIELD(arg0, s32 *, 4)    = -1;
        M2C_FIELD(arg0, s16 *, 0x28) = 0;
        M2C_FIELD(arg0, s32 *, 0x24) = arg2;
        M2C_FIELD(arg0, s32 *, 0x20) = (s32) *func_02095fb4(M2C_FIELD(arg0, s32 *, 0x18));
    }
}
