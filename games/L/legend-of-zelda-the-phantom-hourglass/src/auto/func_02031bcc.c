#include "m2c.h"

M2C_UNK func_020240ec();                      /* extern */

void func_02031bcc(s32 arg0, void *arg1, void *arg2, s32 arg3, s32 arg4) {
    func_020240ec(arg1);
    M2C_FIELD(arg1, s32 *, 0x18) = 0;
    if (arg3 == 1) {
        M2C_FIELD(arg2, s32 *, 4)    = (s32) (M2C_FIELD(arg2, s32 *, 4) + 0xC0000);
        M2C_FIELD(arg1, s32 *, 0x20) = (s32) (*(s32 *) 0x04001000 & 0x300010);
        M2C_FIELD(arg1, s32 *, 8)    = arg4;
        return;
    }
    M2C_FIELD(arg1, s32 *, 0x20) = (s32) (*(s32 *) 0x04000000 & 0x300010);
    M2C_FIELD(arg1, s32 *, 4)    = arg4;
}
