/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020cdb74();                         /* extern */
M2C_UNK func_020dfb0c();            /* extern */
s32 func_020dfbcc();                          /* extern */

void func_020cef24(void *arg0, s32 arg1, s32 arg2) {
    if (arg1 < 0) {
        return;
    }
    if (arg1 >= (s32) M2C_FIELD(arg0, s32 *, 0)) {
        return;
    }
    if (arg2 == 0) {
        if (func_020dfbcc(arg0 + 0x44) != 0) {
            func_020cdb74(M2C_FIELD(arg0, s32 *, 0x1C) + (arg1 << 6));
        }
        func_020dfb0c(arg0 + 0x44, arg1, 0);
    }
    func_020dfb0c(arg0 + 0x3C, arg1, arg2);
}
