#include "m2c.h"

M2C_UNK func_020aa00c(s32);                         /* extern */

void func_02014218(s32 arg0, s32 arg1) {
    func_020aa00c(arg0 + 0x38);
    if (arg1 != 1) {
        return;
    }
    *(u16 *) 0x05000614 = *(u16 *) 0x05000402;
}
