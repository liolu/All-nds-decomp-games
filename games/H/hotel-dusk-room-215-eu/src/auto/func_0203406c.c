#include "m2c.h"

s32 func_01ff8f40();                              /* extern */
void *func_0208dd40();                      /* extern */
M2C_UNK func_0209bc04();           /* extern */
void *func_0209d940();                           /* extern */
s32 func_020d2828();      /* extern */
extern M2C_UNK data_020f0520;
extern M2C_UNK data_020f0530;
extern s32 data_02100bac;
extern s32 data_02100bb8;
extern s32 data_0211b3ec;

s32 func_0203406c(void *arg0) {
    s32 var_r4;
    void *temp_r0;

    var_r4 = -1;
    temp_r0 =
        func_0208dd40(M2C_FIELD(func_0209d940(M2C_FIELD(arg0, s32 *, 0xCC) + 0x1B8), s32 *, 4) + 0x64, data_0211b3ec - 1);
    func_0209bc04(&data_020f0520, temp_r0);
    if ((func_020d2828(temp_r0, &data_020f0530, 3) == 0) && (func_01ff8f40(M2C_FIELD(temp_r0, s8 *, 3)) != 0) &&
        (func_01ff8f40(M2C_FIELD(temp_r0, s8 *, 4)) != 0)) {
        var_r4 = ((M2C_FIELD(temp_r0, s8 *, 3) - 0x30) * 0xA) + (M2C_FIELD(temp_r0, s8 *, 4) - 0x30);
    }
    data_02100bb8 = -1;
    data_0211b3ec = -1;
    data_02100bac = -1;
    return var_r4;
}
