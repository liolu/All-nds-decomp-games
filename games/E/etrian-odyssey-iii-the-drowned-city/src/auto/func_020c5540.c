/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_020060d8();    /* extern */
M2C_UNK func_0204c4f8();                     /* extern */
M2C_UNK func_0204c750();                     /* extern */
M2C_UNK func_0204c840();             /* extern */
void *func_020b9480();                   /* extern */

void func_020c5540(void *arg0, s32 arg1) {
    s32 var_r5;
    void *temp_r0;

    if (arg1 != 0) {
        var_r5                        = 0;
        M2C_FIELD(arg0, s16 *, 0x288) = 1;
        do {
            temp_r0 = func_020b9480(arg0, var_r5);
            if (temp_r0 == NULL) {
                M2C_FIELD((arg0 + (var_r5 * 2)), s16 *, 0x28A) = 0;
            } else {
                M2C_FIELD((arg0 + (var_r5 * 2)), s16 *, 0x28A) = (s16) M2C_FIELD(temp_r0, s16 *, 0x150);
            }
            var_r5 += 1;
        } while (var_r5 < 5);
    } else {
        func_020060d8(arg0 + 0x288, 0, 6);
        M2C_FIELD(arg0, s16 *, 0x288) = 0xFF;
    }
    func_0204c840(0xC, arg0 + 0x288);
    func_0204c750(0x4B);
    func_0204c4f8(0);
}
