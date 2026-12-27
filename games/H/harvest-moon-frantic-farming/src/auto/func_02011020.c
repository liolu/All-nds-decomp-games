#include "m2c.h"

M2C_UNK func_0202ab44();       /* extern */

void func_02011020(void *arg0, s32 arg1) {
    func_0202ab44(arg0 + 0x604, 0xC0, 0x400);
    M2C_FIELD(arg0, s8 *, 0xA0E)  = 0;
    M2C_FIELD(arg0, s32 *, 0xA04) = arg1;
    M2C_FIELD(arg0, s8 *, 0xA0C)  = 1;
    M2C_FIELD(arg0, s32 *, 0xA08) = 0;
    M2C_FIELD(arg0, s8 *, 0xA0D)  = 1;
}
