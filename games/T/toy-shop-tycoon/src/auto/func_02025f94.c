/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_02007710();       /* extern */

void func_02025f94(void *arg0) {
    func_02007710(0xC0, 0x07000000, 0x400);
    func_02007710(0, 0x05000000, 0x400);
    func_02007710(0xC0, 0x07000400, 0x400);
    func_02007710(0, 0x05000400, 0x400);
    M2C_FIELD(arg0, s32 *, 0x17C) = 0;
    M2C_FIELD(arg0, s32 *, 0x184) = 0;
    M2C_FIELD(arg0, s32 *, 0x180) = 0;
    M2C_FIELD(arg0, s32 *, 0x188) = 0;
}
