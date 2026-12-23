/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057a7c();                 /* extern */
M2C_UNK func_02057b08();                 /* extern */

void func_02057b38(void *arg0, s32 arg1, u32 arg2) {
    func_02057a7c(arg0, arg2);
    if ((u32) M2C_FIELD(arg0, u32 *, 8) < arg2) {
        do {
            func_02057b08(arg0, arg1);
        } while ((u32) M2C_FIELD(arg0, u32 *, 8) < arg2);
    }
}
