#include "m2c.h"

M2C_UNK func_0200dc28();                         /* extern */
M2C_UNK func_02017758();                /* extern */
M2C_UNK func_0202f4e8(); /* extern */
M2C_UNK func_0202f6a8();             /* extern */
extern M2C_UNK func_02040d88;

void func_02040abc(void *arg0) {
    func_0200dc28(arg0 + 4);
    func_02017758(arg0 + 0x1C, 0x36C);
    func_0202f4e8(&func_02040d88, arg0, 0x1000, 0x12);
    func_0202f6a8(arg0 + 0x28, 0x3C);
    M2C_FIELD(arg0, s32 *, 0xC8) = 1;
}
