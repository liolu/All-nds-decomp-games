#include "m2c.h"

M2C_UNK func_02012c0c();                            /* extern */
M2C_UNK func_020131cc();                            /* extern */
M2C_UNK func_02013288();                            /* extern */
extern s8 data_020a7f58;
extern M2C_UNK data_0229f43c;

void func_020124fc(void) {
    func_02012c0c();
    func_020131cc();
    M2C_FIELD(&data_0229f43c, s16 *, 0)    = 0x3E7;
    M2C_FIELD(&data_0229f43c, s16 *, 2)    = 0x3E7;
    M2C_FIELD(&data_0229f43c, s16 *, 4)    = 0;
    M2C_FIELD(&data_0229f43c, s16 *, 6)    = 0x3E7;
    M2C_FIELD(&data_0229f43c, s16 *, 8)    = 0x3E7;
    M2C_FIELD(&data_0229f43c, s16 *, 0xA)  = 0;
    M2C_FIELD(&data_0229f43c, s16 *, 0xC)  = 0x3E6;
    M2C_FIELD(&data_0229f43c, s16 *, 0x10) = 0x3F00;
    func_02013288();
    data_020a7f58 = 1;
}
