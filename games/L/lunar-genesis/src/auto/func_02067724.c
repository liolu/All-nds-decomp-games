/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02020cc4(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_02020fa4(M2C_UNK *, M2C_UNK, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_020675f8(s32, M2C_UNK, M2C_UNK, s32, s32); /* extern */
extern M2C_UNK data_020acb4c;
extern s32 data_020ad0e8;

void func_02067724(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4, s32 arg5) {
    s32 temp_r4;

    temp_r4 = data_020ad0e8;
    func_02020fa4(&data_020acb4c, arg0, arg1, temp_r4, 0);
    func_02020cc4(&data_020acb4c, 1);
    func_020675f8(temp_r4, arg2, arg3, arg4, arg5);
}
