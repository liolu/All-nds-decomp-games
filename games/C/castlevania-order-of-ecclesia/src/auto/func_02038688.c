#include "m2c.h"

s32 func_0208b80c();                                /* extern */
s32 func_0208b8cc();                                /* extern */
u16 func_0208cb4c();                                /* extern */
s32 func_0208d4c0();                                /* extern */
s32 func_0208d4dc();                                /* extern */

void func_02038688(void *arg0) {
    u16 temp_r0;

    if (arg0 == NULL) {
        return;
    }
    if (func_0208b8cc() != 0) {
        M2C_FIELD(arg0, u16 *, 0x3A) = (u16) (func_0208b80c() + 4);
        M2C_FIELD(arg0, u16 *, 2)    = (u16) (M2C_FIELD(arg0, u16 *, 2) | 0x20);
        return;
    }
    if (func_0208d4c0() != 0) {
        if (func_0208d4dc() != 0) {
            M2C_FIELD(arg0, u16 *, 0x3A) = func_0208cb4c();
            M2C_FIELD(arg0, u16 *, 2)    = (u16) (M2C_FIELD(arg0, u16 *, 2) | 0x20);
            return;
        }
        M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) | 0x20);
        return;
    }
    temp_r0 = M2C_FIELD(arg0, u16 *, 0x3A);
    if (((u32) temp_r0 >= 4U) && ((u32) temp_r0 <= 7U)) {
        M2C_FIELD(arg0, u16 *, 0x3A) = 4U;
    } else {
        M2C_FIELD(arg0, u16 *, 0x3A) = 0U;
    }
    M2C_FIELD(arg0, u16 *, 2) = (u16) (M2C_FIELD(arg0, u16 *, 2) & ~0x20);
}
