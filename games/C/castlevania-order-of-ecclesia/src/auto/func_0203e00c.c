#include "m2c.h"

M2C_UNK func_0203118c();    /* extern */
M2C_UNK func_02031200();       /* extern */
M2C_UNK func_02031260();       /* extern */
s32 func_02033298();                                /* extern */
extern M2C_UNK data_020ffc58;

void func_0203e00c(void) {
    if (M2C_FIELD(&data_020ffc58, u8 *, 0x49C) != 0) {
        return;
    }
    if (M2C_FIELD(&data_020ffc58, u8 *, 0x4C9) == 0) {
        return;
    }
    M2C_FIELD(&data_020ffc58, u8 *, 0x4C9) = (u8) (M2C_FIELD(&data_020ffc58, u8 *, 0x4C9) - 1);
    if (M2C_FIELD(&data_020ffc58, s8 *, 0x4CA) != 0) {
        func_02031200(M2C_FIELD(&data_020ffc58, s8 *, 0x4CA) & func_02033298(), 0, 0);
    }
    if (M2C_FIELD(&data_020ffc58, s8 *, 0x4CB) != 0) {
        func_02031260(M2C_FIELD(&data_020ffc58, s8 *, 0x4CB) & func_02033298(), 0, 0);
    }
    if (M2C_FIELD(&data_020ffc58, u8 *, 0x4C9) != 0) {
        return;
    }
    M2C_FIELD(&data_020ffc58, s8 *, 0x4CA) = 0;
    M2C_FIELD(&data_020ffc58, s8 *, 0x4CB) = 0;
    func_0203118c(M2C_FIELD(&data_020ffc58, s8 *, 0x4CA), M2C_FIELD(&data_020ffc58, s8 *, 0x4CB), 0, 0);
    M2C_FIELD(&data_020ffc58, s8 *, 0x4C8) = 0;
}
