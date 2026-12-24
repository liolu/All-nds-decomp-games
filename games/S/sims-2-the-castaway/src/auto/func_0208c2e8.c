#include "m2c.h"

M2C_UNK func_020995f4(s32, void *);                 /* extern */
s32 func_02099988(M2C_UNK);                         /* extern */

void func_0208c2e8(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0) >= 0) {
        func_020995f4(func_02099988(4), arg0 + 8);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 4) >= 0) {
        func_020995f4(func_02099988(5), arg0 + 0x10);
    }
    M2C_FIELD(arg0, s32 *, 0) = -1;
    M2C_FIELD(arg0, s32 *, 4) = -1;
}
