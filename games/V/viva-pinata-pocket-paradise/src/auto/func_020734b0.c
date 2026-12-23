/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02072d28();                /* extern */
M2C_UNK func_02073834(); /* extern */

void func_020734b0(void *arg0) {
    func_02073834(arg0, M2C_FIELD(arg0, s32 *, 0x15C), M2C_FIELD(arg0, s32 *, 0x17C), M2C_FIELD(arg0, s32 *, 0x184),
                  M2C_FIELD(arg0, s32 *, 0x18C), M2C_FIELD(arg0, s32 *, 0x194), M2C_FIELD(arg0, s32 *, 0x2A4),
                  M2C_FIELD(arg0, s32 *, 0x2AC));
    M2C_FIELD(arg0, s32 *, 0x4C) = func_02072d28(arg0, M2C_FIELD(arg0, s32 *, 0x168), M2C_FIELD(arg0, s32 *, 0x16C));
}
