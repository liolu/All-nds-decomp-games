#include "m2c.h"

M2C_UNK func_02067d40();                      /* extern */

void func_020bb0f8(void *arg0, void *arg1) {
    func_02067d40(arg1);
    M2C_FIELD(arg1, s16 *, 8)   = 0x4D;
    M2C_FIELD(arg1, s16 *, 0xA) = 1;
    M2C_FIELD(arg1, u8 *, 4)    = (u8) M2C_FIELD(arg0, u8 *, 1);
    M2C_FIELD(arg1, u8 *, 5)    = (u8) M2C_FIELD(arg0, u8 *, 2);
    M2C_FIELD(arg1, u8 *, 6)    = (u8) M2C_FIELD(arg0, u8 *, 3);
}
