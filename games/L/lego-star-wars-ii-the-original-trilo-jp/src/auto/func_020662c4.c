/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205daa4();                         /* extern */

void *func_020662c4(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_0205daa4(M2C_FIELD(arg0, s32 *, 0x10));
        M2C_FIELD(arg0, s32 *, 8)    = 0;
        M2C_FIELD(arg0, s32 *, 0xC)  = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
    }
    return arg0;
}
