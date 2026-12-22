/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201d288(); /* extern */
s32 func_0206dea4();                             /* extern */
u32 func_0206e7f0();                             /* extern */
s32 func_0206e9a4();                                /* extern */
s32 func_0206ea14();                                /* extern */
s32 func_0206ea84();                                /* extern */
void *func_020b4cf0();                              /* extern */

void func_020b50e8(u32 arg0) {
    s16 temp_r6;
    s32 temp_r4;
    void *temp_r5;

    temp_r5 = func_020b4cf0();
    if (arg0 < 0x600U) {
        if (arg0 < 0x39CU) {
            func_0201d288(M2C_FIELD(temp_r5, s32 *, 0x20), -1, 1, 2, func_0206e9a4(), arg0);
            return;
        }
        func_0201d288(M2C_FIELD(temp_r5, s32 *, 0x20), -1, 1, 2, func_0206ea14(), arg0 - 0x39C);
        return;
    }
    temp_r6 = (s16) arg0;
    if (func_0206dea4(temp_r6) != 0x15) {
        return;
    }
    temp_r4 = func_0206ea84();
    func_0201d288(M2C_FIELD(temp_r5, s32 *, 0x20), -1, 1, 2, temp_r4, func_0206e7f0(temp_r6));
}
