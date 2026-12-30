#include "m2c.h"

s32 func_01ff8f40();                              /* extern */
void *func_0208c5f8();                      /* extern */
M2C_UNK func_0209a0c8();           /* extern */
void *func_0209be04();                           /* extern */
s32 func_020d096c();      /* extern */
extern M2C_UNK data_020ee04c;
extern M2C_UNK data_020ee05c;
extern s32 data_020fdbd8;
extern s32 data_020fdbc8;
extern s32 data_020fdbc0;

s32 func_0203362c(void *arg0) {
    s32 var_r4;
    void *temp_r0;

    var_r4 = -1;
    temp_r0 =
        func_0208c5f8(M2C_FIELD(func_0209be04(M2C_FIELD(arg0, s32 *, 0xCC) + 0x1B8), s32 *, 4) + 0x64, data_020fdbc0 - 1);
    func_0209a0c8(&data_020ee04c, temp_r0);
    if ((func_020d096c(temp_r0, &data_020ee05c, 3) == 0) && (func_01ff8f40(M2C_FIELD(temp_r0, s8 *, 3)) != 0) &&
        (func_01ff8f40(M2C_FIELD(temp_r0, s8 *, 4)) != 0)) {
        var_r4 = ((M2C_FIELD(temp_r0, s8 *, 3) - 0x30) * 0xA) + (M2C_FIELD(temp_r0, s8 *, 4) - 0x30);
    }
    data_020fdbc8 = -1;
    data_020fdbc0 = -1;
    data_020fdbd8 = -1;
    return var_r4;
}
