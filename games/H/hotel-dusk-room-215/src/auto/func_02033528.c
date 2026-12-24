#include "m2c.h"

s32 func_01ff8f40();                              /* extern */
void *func_0208c52c();                      /* extern */
M2C_UNK func_0209a0c0();           /* extern */
void *func_0209bdfc();                           /* extern */
s32 func_020d0680();      /* extern */
extern M2C_UNK data_020edf8c;
extern M2C_UNK data_020edf9c;
extern s32 data_020fd6cc;
extern s32 data_020fd6d8;
extern s32 data_02117ee4;

s32 func_02033528(void *arg0) {
    s32 var_r4;
    void *temp_r0;

    var_r4 = -1;
    temp_r0 =
        func_0208c52c(M2C_FIELD(func_0209bdfc(M2C_FIELD(arg0, s32 *, 0xCC) + 0x1B8), s32 *, 4) + 0x64, data_02117ee4 - 1);
    func_0209a0c0(&data_020edf8c, temp_r0);
    if ((func_020d0680(temp_r0, &data_020edf9c, 3) == 0) && (func_01ff8f40(M2C_FIELD(temp_r0, s8 *, 3)) != 0) &&
        (func_01ff8f40(M2C_FIELD(temp_r0, s8 *, 4)) != 0)) {
        var_r4 = ((M2C_FIELD(temp_r0, s8 *, 3) - 0x30) * 0xA) + (M2C_FIELD(temp_r0, s8 *, 4) - 0x30);
    }
    data_020fd6d8 = -1;
    data_02117ee4 = -1;
    data_020fd6cc = -1;
    return var_r4;
}
