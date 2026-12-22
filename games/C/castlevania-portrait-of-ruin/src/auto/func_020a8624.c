/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0209d85c();                                /* extern */
M2C_UNK func_0209d870();                         /* extern */
s32 func_020a79f4();                                /* extern */
void *func_020a7a10();                              /* extern */

s32 func_020a8624(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_0209d85c();
    temp_r0 = func_020a79f4();
    if (temp_r0 != 0) {
        func_0209d870(temp_r5);
        return temp_r0;
    }
    M2C_FIELD(func_020a7a10(), s32 *, 0xC8) = arg0;
    func_0209d870(temp_r5);
    return 0;
}
