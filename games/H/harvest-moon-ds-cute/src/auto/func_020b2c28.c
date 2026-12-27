#include "m2c.h"

M2C_UNK func_020b261c(u16, M2C_UNK);                /* extern */
M2C_UNK func_020b2658(u8, u16, M2C_UNK);            /* extern */
M2C_UNK func_020b2c90();                            /* extern */
M2C_UNK func_020b3074(s8, M2C_UNK);                 /* extern */
extern M2C_UNK data_021cfa78;

void func_020b2c28(s8 arg0, s8 arg1) {
    M2C_FIELD(&data_021cfa78, s8 *, 0x1E) = 1;
    M2C_FIELD(&data_021cfa78, s8 *, 0x1F) = arg0;
    M2C_FIELD(&data_021cfa78, s8 *, 0x20) = arg1;
    func_020b2c90();
    if (M2C_FIELD(&data_021cfa78, u8 *, 0x14) == 0) {
        return;
    }
    func_020b3074(arg1, 0);
    func_020b261c(M2C_FIELD(&data_021cfa78, u16 *, 0x1C), 1);
    func_020b2658(M2C_FIELD(&data_021cfa78, u8 *, 0x19), M2C_FIELD(&data_021cfa78, u16 *, 0x1A), 1);
}
