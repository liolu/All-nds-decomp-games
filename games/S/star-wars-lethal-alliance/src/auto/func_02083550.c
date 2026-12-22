#include "m2c.h"

M2C_UNK func_01ffa064();                /* extern */

void func_02083550(s32 arg0, M2C_UNK arg1) {
    func_01ffa064(arg0 + 0x10);
    func_01ffa064(arg0 + 4, arg1);
}
