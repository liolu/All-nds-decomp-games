#include "m2c.h"

M2C_UNK func_0201cdf8(); /* extern */
s32 func_0206d0ac();                             /* extern */
s32 func_0206d0ec();                    /* extern */
s32 func_0206d2bc();                             /* extern */
M2C_UNK func_ov005_02173388();        /* extern */
M2C_UNK func_ov008_021bea10(); /* extern */
s32 func_ov008_021bf084(); /* extern */
extern s32 data_0216b7ec;
extern M2C_UNK data_ov005_02181e48;
extern M2C_UNK data_ov005_02181e58;
extern M2C_UNK data_ov005_02186178;
extern M2C_UNK data_ov005_021861d4;
extern M2C_UNK data_ov005_0218637c;
extern M2C_UNK func_ov005_0217303c;

s32 func_ov005_0217230c(void) {
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = data_0216b7ec;
    temp_r4 = func_0206d0ac(temp_r5);
    func_ov008_021bea10(&data_ov005_0218637c, temp_r4, 0x2C18, &data_ov005_02181e48, &data_ov005_02181e58, 0, 0,
                        func_0206d0ec(temp_r5, 0), 0x1E);
    M2C_FIELD(&data_ov005_02186178, s8 *, 7) = 0;
    func_0201cdf8(&data_ov005_021861d4, 0, 0x10);
    func_ov005_02173388(func_0206d2bc(data_0216b7ec), &data_ov005_021861d4);
    if (func_ov008_021bf084(&data_ov005_021861d4, 0, &func_ov005_0217303c, 0) != 0) {
        return 0xD;
    }
    return 0x19;
}
