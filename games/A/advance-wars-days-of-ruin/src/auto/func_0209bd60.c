#include "m2c.h"

s32 func_01ffa3dc();              /* extern */
M2C_UNK func_0209bdcc(); /* extern */
extern M2C_UNK data_02103328;

s32 func_0209bd60(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, s32 arg4, s32 arg5, u16 arg6, u16 arg7) {
    s32 temp_r0;

    temp_r0 = func_01ffa3dc(&data_02103328, 7);
    func_0209bdcc(temp_r0, arg0, arg1, arg2, arg3, arg4, arg5, (s32) arg6, (s32) arg7);
    return temp_r0;
}
