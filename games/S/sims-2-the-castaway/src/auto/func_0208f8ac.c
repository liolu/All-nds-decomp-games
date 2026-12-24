#include "m2c.h"

M2C_UNK func_0208fa4c(void *, M2C_UNK);             /* extern */
M2C_UNK func_0208fa7c(void *, s32, s32);            /* extern */
M2C_UNK func_0208fae4(void *, M2C_UNK);             /* extern */
M2C_UNK func_0208fb38(void *, s32);                 /* extern */
s32 func_0208fbb4(s32, s32, s32 *, s32 *);          /* extern */
s32 func_02094f28(s32);                             /* extern */
M2C_UNK func_02094f3c(s32);                         /* extern */
void *func_02095120(s32);                           /* extern */

void func_0208f8ac(void *arg0, s32 arg1) {
    s32 sp4;
    s32 sp0;
    M2C_UNK var_r1;
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        return;
    }
    if (arg1 == 0) {
        return;
    }
    if (func_02094f28(arg1) == 0) {
        return;
    }
    temp_r0 = func_02095120(arg1);
    if (func_0208fbb4(M2C_FIELD(temp_r0, s32 *, 0) * 8, M2C_FIELD(temp_r0, s32 *, 4) * 8, &sp4, &sp0) == 0) {
        return;
    }
    func_0208fa7c(arg0, sp4, sp0);
    if (M2C_FIELD(temp_r0, u8 *, 0x10) == 8) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_0208fae4(arg0, var_r1);
    if (M2C_FIELD(temp_r0, u8 *, 0x10) == 4) {
        func_0208fb38(arg0, M2C_FIELD(temp_r0, s32 *, 0xC));
    }
    M2C_FIELD(arg0, s32 *, 0x1C) = arg1;
    func_02094f3c(arg1);
    func_0208fa4c(arg0, 0);
}
