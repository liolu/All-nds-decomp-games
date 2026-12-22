/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02008cdc();                      /* extern */
s32 func_0202fb38();                             /* extern */
s32 func_020c262c();                             /* extern */

s32 func_02008b4c(void *arg0, s32 arg1) {
    if ((func_0202fb38(M2C_FIELD(arg0, s32 *, 0x78)) != 0) || (arg1 != 0)) {
        if (M2C_FIELD(arg0, u16 *, 0x11C) != 9) {
            return 1;
        }
        if (func_020c262c((s16) (M2C_FIELD(arg0, u16 *, 0x11E) - M2C_FIELD(arg0, u16 *, 0x5A))) < 0x400) {
            return 1;
        }
        func_02008cdc(arg0);
        return 0;
    }
    return 0;
}
