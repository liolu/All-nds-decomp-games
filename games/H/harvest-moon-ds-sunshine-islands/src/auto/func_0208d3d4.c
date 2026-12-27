#include "m2c.h"

M2C_UNK func_02089c98();                         /* extern */
M2C_UNK func_0208a024();                         /* extern */
M2C_UNK func_0208a2c0();                     /* extern */
M2C_UNK func_0208a334();                         /* extern */
s32 func_0208a56c();                             /* extern */
s32 func_0208d6b4();                      /* extern */

void func_0208d3d4(void *arg0, u8 arg1) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r6;
    s32 temp_r7;

    temp_r7 = func_0208d6b4();
    temp_r6 = func_0208d6b4(arg0, M2C_FIELD(arg0, u8 *, 0x1B));
    temp_r5 = func_0208a56c(temp_r7);
    temp_r0 = func_0208a56c(temp_r6);
    if (temp_r5 != temp_r0) {
        func_02089c98(temp_r5);
        func_0208a2c0(temp_r7, M2C_FIELD(arg0, u8 *, 0x18));
        func_0208a024(temp_r0);
        func_0208a334(temp_r6);
    } else {
        func_0208a2c0(temp_r7, M2C_FIELD(arg0, u8 *, 0x18));
        func_0208a334(temp_r6);
    }
    M2C_FIELD(arg0, u8 *, 0x1B) = arg1;
}
