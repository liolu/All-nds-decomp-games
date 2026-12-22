/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02021cf8(); /* extern */
extern M2C_UNK data_0216e9b8;

void func_02002b3c(s32 arg0, s32 arg1, s32 arg2, M2C_UNK arg3) {
    func_02021cf8(arg3, arg0 | (u16) (arg0 & 0xFE00), arg1 | (u16) (arg1 & 0xFF00), &data_0216e9b8, arg2, 0);
}
