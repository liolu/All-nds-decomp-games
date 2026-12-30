#include "m2c.h"

M2C_UNK func_020910f0(); /* extern */
s32 _fdiv();                        /* extern */
s32 _fflt();                         /* extern */

void func_020910b4(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    func_020910f0(arg0, arg1, _fdiv(_fflt(arg2), 0x45800000), arg3);
}
