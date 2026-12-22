/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02022200();                            /* extern */
M2C_UNK func_020225ec();                      /* extern */

void func_02022168(void *arg0, s32 arg1, s16 arg2, s8 arg3) {
    M2C_FIELD(arg0, s8 *, 0x20) = arg3;
    func_02022200();
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s16 *, 0x18) = 0;
    M2C_FIELD(arg0, s16 *, 0x1E) = arg2;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s8 *, 0x21)  = 0;
    M2C_FIELD(arg0, s16 *, 0x18) = 0;
    M2C_FIELD(arg0, s16 *, 0x1A) = 0x100;
    M2C_FIELD(arg0, s16 *, 0x1C) = 0;
    M2C_FIELD(arg0, s16 *, 0x22) = 0;
    func_020225ec(arg0);
}
