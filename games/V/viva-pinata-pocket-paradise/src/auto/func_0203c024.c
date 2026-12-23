/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203c084();                 /* extern */

s32 func_0203c024(void *arg0, void *arg1, s32 arg2) {
    if (!(2 & M2C_FIELD(arg0, s32 *, 0xD8))) {
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) M2C_FIELD(arg1, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) M2C_FIELD(arg1, s32 *, 4);
        M2C_FIELD(arg0, s32 *, 0x34) = (s32) M2C_FIELD(arg1, s32 *, 8);
        func_0203c084(arg0, arg2);
        M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (2 | M2C_FIELD(arg0, s32 *, 0xD8));
        return 1;
    }
    return 0;
}
