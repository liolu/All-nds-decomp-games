/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02021cf8(); /* extern */
extern M2C_UNK data_0216e9b8;

void func_02002af0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_02021cf8(arg4, arg0 | (u16) (arg0 & 0xFE00), arg1 | (u16) (arg1 & 0xFF00), &data_0216e9b8, arg2, arg3);
}
