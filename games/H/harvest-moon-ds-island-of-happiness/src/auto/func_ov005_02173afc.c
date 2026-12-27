#include "m2c.h"

M2C_UNK func_ov005_02173610();               /* extern */
s32 func_ov005_02173b68();                          /* extern */
extern M2C_UNK data_ov005_0218dac0;

s32 func_ov005_02173afc(s32 arg0, void *arg1, s16 arg2) {
    func_ov005_02173610(2);
    M2C_FIELD(&data_ov005_0218dac0, s32 *, 0x30) = arg0;
    M2C_FIELD(&data_ov005_0218dac0, s16 *, 2)    = arg2;
    M2C_FIELD(&data_ov005_0218dac0, s16 *, 0x64) = 0;
    M2C_FIELD(&data_ov005_0218dac0, s16 *, 8)    = 0;
    M2C_FIELD(&data_ov005_0218dac0, u16 *, 0x6C) = (u16) M2C_FIELD(arg1, u16 *, 4);
    M2C_FIELD(&data_ov005_0218dac0, u16 *, 0x6A) = (u16) M2C_FIELD(arg1, u16 *, 2);
    M2C_FIELD(&data_ov005_0218dac0, u16 *, 0x68) = (u16) M2C_FIELD(arg1, u16 *, 0);
    if (func_ov005_02173b68() != 0) {
        return 1;
    }
    func_ov005_02173610(9);
    return 0;
}
