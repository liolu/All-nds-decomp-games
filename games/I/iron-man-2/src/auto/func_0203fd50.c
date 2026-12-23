/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203fc94();                 /* extern */
M2C_UNK func_0203fd20();                 /* extern */

void func_0203fd50(void *arg0, s32 arg1, u32 arg2) {
    func_0203fc94(arg0, arg2);
    if ((u32) M2C_FIELD(arg0, u32 *, 8) < arg2) {
        do {
            func_0203fd20(arg0, arg1);
        } while ((u32) M2C_FIELD(arg0, u32 *, 8) < arg2);
    }
}
