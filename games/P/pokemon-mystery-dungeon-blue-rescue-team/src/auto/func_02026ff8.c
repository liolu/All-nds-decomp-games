/* compiler: 1.2/sp3 -O4,s */
#include "m2c.h"

M2C_UNK func_02009040();           /* extern */
M2C_UNK func_0202dedc();      /* extern */

void func_02026ff8(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        func_0202dedc(0xCEE, arg0, arg0 + 0x50, 0);
        return;
    }
    func_02009040(arg0, arg1, 0);
}
