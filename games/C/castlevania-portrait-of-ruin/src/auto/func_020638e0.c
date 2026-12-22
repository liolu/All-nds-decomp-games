/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020639b4();                 /* extern */
s32 func_02063a88();            /* extern */
s32 func_02063e78();                     /* extern */
s32 func_02063ffc();            /* extern */
M2C_UNK func_020641f8();                         /* extern */

s32 func_020638e0(void *arg0, M2C_UNK arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 0x78) + (arg2 << 5);
    if (M2C_FIELD(arg0, u8 *, 0xBF) != 0) {
    loop_1:
        if (func_02063e78(arg0, arg2) == 0) {
            return 0;
        }
        if (func_02063a88(arg0, arg1, arg2) != 0) {
            func_020639b4(arg0, temp_r4);
            return 1;
        }
        if (arg2 == 0) {
            return 0;
        }
        goto loop_1;
    }
loop_7:
    if (func_02063ffc(arg0, arg1, arg2) == 0) {
        if (arg2 == 0) {
            return 0;
        }
        goto loop_7;
    }
    func_020641f8(temp_r4);
    func_020639b4(arg0, temp_r4);
    return 1;
}
