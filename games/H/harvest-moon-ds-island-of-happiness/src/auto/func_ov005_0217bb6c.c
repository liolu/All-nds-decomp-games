#include "m2c.h"

s32 func_0203c874();              /* extern */
M2C_UNK func_0203c8a4();                         /* extern */
M2C_UNK func_0208e240(); /* extern */
s32 func_ov005_0217bbf8(); /* extern */
extern s32 data_02115204;
extern M2C_UNK data_ov005_0218279c;

s32 func_ov005_0217bb6c(M2C_UNK arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s16 arg4, u8 arg5, u8 arg6) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_0203c874(0x180, &data_ov005_0218279c);
    func_0208e240(data_02115204, arg1, arg2, temp_r0, 0x180);
    temp_r4 = func_ov005_0217bbf8(arg0, temp_r0, arg3, arg4, (s32) arg5, (s32) arg6);
    func_0203c8a4(temp_r0);
    return temp_r4;
}
