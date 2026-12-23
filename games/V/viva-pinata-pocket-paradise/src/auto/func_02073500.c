/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02072d28();                /* extern */
M2C_UNK func_02073834(); /* extern */

void func_02073500(void *arg0) {
    func_02073834(arg0, M2C_FIELD(arg0, s32 *, 0x15C), M2C_FIELD(arg0, s32 *, 0x180), M2C_FIELD(arg0, s32 *, 0x184),
                  M2C_FIELD(arg0, s32 *, 0x190), M2C_FIELD(arg0, s32 *, 0x194), M2C_FIELD(arg0, s32 *, 0x2A8),
                  M2C_FIELD(arg0, s32 *, 0x2AC));
    M2C_FIELD(arg0, s32 *, 0x4C) = func_02072d28(arg0, M2C_FIELD(arg0, s32 *, 0x168) + 0x100, M2C_FIELD(arg0, s32 *, 0x16C));
}
