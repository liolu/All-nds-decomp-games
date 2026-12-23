/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02072ae0(); /* extern */
s32 func_02072d28();                /* extern */

void func_02072768(void *arg0) {
    func_02072ae0(arg0, M2C_FIELD(arg0, s32 *, 0x15C), M2C_FIELD(arg0, s32 *, 0x180), M2C_FIELD(arg0, s32 *, 0x184),
                  M2C_FIELD(arg0, s32 *, 0x190), M2C_FIELD(arg0, s32 *, 0x194));
    M2C_FIELD(arg0, s32 *, 0x4C) = func_02072d28(
        arg0, M2C_FIELD(arg0, s32 *, 0x168) + ((M2C_FIELD(arg0, s32 *, 0x158) - 1) * 8), M2C_FIELD(arg0, s32 *, 0x16C));
}
