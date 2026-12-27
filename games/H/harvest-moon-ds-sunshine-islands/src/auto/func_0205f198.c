#include "m2c.h"

s32 func_0203608c();                                /* extern */
s32 func_0205ed0c();                 /* extern */
s32 func_0205f184();                                /* extern */
M2C_UNK func_0205fb50();             /* extern */
extern M2C_UNK data_020bff0c;
extern M2C_UNK data_02150b38;

void func_0205f198(void *arg0) {
    u8 var_r2;

    if ((func_0205f184() == 0) && (func_0205ed0c(arg0, 0) == 0)) {
        var_r2 = M2C_FIELD(arg0, u8 *, 0x28);
    } else {
        var_r2 = 0;
    }
    M2C_FIELD(&data_020bff0c, void **, 0)   = arg0;
    M2C_FIELD(&data_02150b38, s32 *, 0xD6C) = (s32) var_r2;
    if (var_r2 == 1) {
        M2C_FIELD(&data_020bff0c, s32 *, 4) = (s32) M2C_FIELD(arg0, u8 *, 0xE);
    }
    M2C_FIELD(&data_02150b38, u8 *, 0xD70)  = (u8) M2C_FIELD(arg0, u8 *, 0x43);
    M2C_FIELD(&data_02150b38, s32 *, 0xD74) = func_0203608c();
    func_0205fb50(arg0, 0);
}
