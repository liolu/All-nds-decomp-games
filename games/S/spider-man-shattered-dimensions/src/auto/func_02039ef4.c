/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02039e48();                 /* extern */
M2C_UNK func_02039ec8();                 /* extern */

void func_02039ef4(void *arg0, s32 arg1, u32 arg2) {
    func_02039e48(arg0, arg2);
    if ((u32) M2C_FIELD(arg0, u32 *, 8) < arg2) {
        do {
            func_02039ec8(arg0, arg1);
        } while ((u32) M2C_FIELD(arg0, u32 *, 8) < arg2);
    }
}
