#include "m2c.h"

M2C_UNK func_0200f040();                         /* extern */
s32 func_02033fc8();                                /* extern */

void func_0203404c(void *arg0) {
    func_0200f040(M2C_FIELD(arg0, s32 *, 0));
    M2C_FIELD(arg0, s32 *, 0)   = -1;
    M2C_FIELD(arg0, s32 *, 4)   = 0;
    M2C_FIELD(arg0, s32 *, 8)   = 0;
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    if (func_02033fc8() != 0) {
        return;
    }
    *(u16 *) 0x04000204 |= 0x8000;
}
