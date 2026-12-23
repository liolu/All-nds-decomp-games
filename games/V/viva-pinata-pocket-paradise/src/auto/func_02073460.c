/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02072d28();                /* extern */
M2C_UNK func_02073624(); /* extern */

void func_02073460(void *arg0) {
    func_02073624(arg0, M2C_FIELD(arg0, s32 *, 0x158), M2C_FIELD(arg0, s32 *, 0x17C), M2C_FIELD(arg0, s32 *, 0x188),
                  M2C_FIELD(arg0, s32 *, 0x18C), M2C_FIELD(arg0, s32 *, 0x198), M2C_FIELD(arg0, s32 *, 0x2A4),
                  M2C_FIELD(arg0, s32 *, 0x2B0));
    M2C_FIELD(arg0, s32 *, 0x48) = func_02072d28(arg0, M2C_FIELD(arg0, s32 *, 0x168), M2C_FIELD(arg0, s32 *, 0x16C) + 0xC0);
}
