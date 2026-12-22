/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_01ff8ab0();           /* extern */
M2C_UNK func_01ff8d78();                     /* extern */
M2C_UNK func_02003214();     /* extern */
M2C_UNK func_02020ccc();                         /* extern */
M2C_UNK func_02020cd8();                         /* extern */
M2C_UNK func_020d6bc8();                    /* extern */
extern M2C_UNK data_02148338;
extern s32 data_022d50fc;

void func_020d6e20(s32 arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    s32 temp_r6;

    data_022d50fc = arg5;
    func_02003214(&data_02148338, (u16) (arg5 << 5), 0x20);
    temp_r6 = arg0 + (arg1 << 5);
    func_02020cd8(temp_r6);
    func_02020ccc(temp_r6);
    func_020d6bc8(func_01ff8ab0(arg2, arg3, arg4), arg1 | (arg5 << 0xC));
    func_01ff8d78(arg2);
}
