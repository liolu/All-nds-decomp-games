/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020206e8();                 /* extern */
M2C_UNK func_0202077c();                 /* extern */

void func_020207a4(void *arg0, s32 arg1, u32 arg2) {
    func_020206e8(arg0, arg2);
    if ((u32) M2C_FIELD(arg0, u32 *, 8) < arg2) {
        do {
            func_0202077c(arg0, arg1);
        } while ((u32) M2C_FIELD(arg0, u32 *, 8) < arg2);
    }
}
