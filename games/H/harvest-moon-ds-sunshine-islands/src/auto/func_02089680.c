#include "m2c.h"

M2C_UNK func_020896b8();                            /* extern */

void func_02089680(void *arg0, s32 arg1, u8 arg2, u8 arg3) {
    func_020896b8();
    M2C_FIELD(arg0, s32 *, 4)  = arg1;
    M2C_FIELD(arg0, u8 *, 0xF) = (u8) M2C_FIELD(arg0, u8 *, 0xE);
    M2C_FIELD(arg0, u8 *, 0xE) = arg2;
    M2C_FIELD(arg0, u8 *, 0xD) = (u8) M2C_FIELD(arg0, u8 *, 0xC);
    M2C_FIELD(arg0, u8 *, 0xC) = arg3;
}
