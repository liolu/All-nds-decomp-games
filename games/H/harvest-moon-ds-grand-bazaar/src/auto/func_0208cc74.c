#include "m2c.h"

M2C_UNK func_01ffd750();                /* extern */
s32 func_0208bbcc();                                /* extern */
s32 func_0208c048();                                /* extern */
s32 func_0208c3c0();                                /* extern */
s8 func_0208d270();                              /* extern */

void func_0208cc74(s32 arg0) {
    s32 temp_r4;
    s8 temp_r5;

    temp_r5                                             = func_0208d270(arg0 + 1);
    temp_r4                                             = func_0208c3c0();
    M2C_FIELD((temp_r4 + func_0208bbcc()), s8 *, 0x16D) = temp_r5;
    func_01ffd750(3, (temp_r5 * 0xE) + (func_0208c048() + 8));
}
