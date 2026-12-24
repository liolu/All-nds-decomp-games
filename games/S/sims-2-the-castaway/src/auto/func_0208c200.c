#include "m2c.h"

s32 func_02095fdc();                                /* extern */
s32 func_02096004(s32);                             /* extern */
s32 func_02099350(s32, s32, void *);                /* extern */
s32 func_02099744(s32);                             /* extern */
s32 func_02099988(M2C_UNK);                         /* extern */

void func_0208c200(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r5;

    if (M2C_FIELD(arg0, s32 *, 0) != -1) {
        return;
    }
    if (M2C_FIELD(arg0, s32 *, 0x18) == 0) {
        return;
    }
    if (func_02095fdc() == 0) {
        return;
    }
    temp_r5                   = func_02096004(M2C_FIELD(arg0, s32 *, 0x18));
    M2C_FIELD(arg0, s32 *, 0) = -1;
    temp_r0                   = func_02099988(4);
    temp_r0_2                 = func_02099350(temp_r0, temp_r5, arg0 + 8);
    if (temp_r0_2 == 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0) = (s32) (temp_r0_2 - func_02099744(temp_r0));
}
