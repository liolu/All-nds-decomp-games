/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02004610();        /* extern */
M2C_UNK func_02004670();        /* extern */
M2C_UNK func_020310bc();                      /* extern */

void func_0203171c(void *arg0, s32 arg1, s32 arg2) {
    void *var_r0;
    void *var_r0_2;
    void *var_r0_3;
    void *var_r0_4;

    M2C_FIELD(arg0, s32 *, 0x14) = (s32) (M2C_FIELD(arg0, s32 *, 0x14) + 1);
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        if (arg2 != 0) {
            var_r0 = arg0 + 0x62;
        } else {
            var_r0 = arg0 + 0x42;
        }
        func_02004670(var_r0, 0x1C2, 4);
        if (arg1 != 0) {
            var_r0_2 = arg0 + 0x66;
        } else {
            var_r0_2 = arg0 + 0x46;
        }
        func_02004670(var_r0_2, 0x1C6, 4);
    } else {
        if (arg2 != 0) {
            var_r0_3 = arg0 + 0x62;
        } else {
            var_r0_3 = arg0 + 0x42;
        }
        func_02004610(var_r0_3, 0x1C2, 4);
        if (arg1 != 0) {
            var_r0_4 = arg0 + 0x66;
        } else {
            var_r0_4 = arg0 + 0x46;
        }
        func_02004610(var_r0_4, 0x1C6, 4);
    }
    func_020310bc(arg0);
}
