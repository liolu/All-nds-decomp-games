#include "m2c.h"

s32 func_0203c868();              /* extern */
M2C_UNK func_02069cdc();                 /* extern */
s32 func_ov002_0218bda0(); /* extern */
extern M2C_UNK data_ov002_021a5180;

s32 func_ov002_02189750(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3, u16 arg4, u8 arg5, u8 arg6) {
    s32 temp_r0;
    s32 var_r7;

    temp_r0 = func_0203c868(0x28, &data_ov002_021a5180);
    var_r7  = temp_r0;
    if (var_r7 != 0) {
        var_r7 =
            func_ov002_0218bda0(temp_r0, M2C_FIELD(arg0, s32 *, 0x10), arg1, arg2, arg3, (s32) arg4, (s32) arg5, (s32) arg6);
    }
    func_02069cdc(arg0, var_r7);
    return var_r7;
}
