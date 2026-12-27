#include "m2c.h"

M2C_UNK func_020bfab8(u16, M2C_UNK);                /* extern */
M2C_UNK func_020bfaf4(u8, u16, M2C_UNK);            /* extern */
M2C_UNK func_020c012c();                            /* extern */
M2C_UNK func_020c0510(s8, M2C_UNK);                 /* extern */
extern M2C_UNK data_021c0eec;

void func_020c00c4(s8 arg0, s8 arg1) {
    M2C_FIELD(&data_021c0eec, s8 *, 0x1E) = 1;
    M2C_FIELD(&data_021c0eec, s8 *, 0x1F) = arg0;
    M2C_FIELD(&data_021c0eec, s8 *, 0x20) = arg1;
    func_020c012c();
    if (M2C_FIELD(&data_021c0eec, u8 *, 0x14) == 0) {
        return;
    }
    func_020c0510(arg1, 0);
    func_020bfab8(M2C_FIELD(&data_021c0eec, u16 *, 0x1C), 1);
    func_020bfaf4(M2C_FIELD(&data_021c0eec, u8 *, 0x19), M2C_FIELD(&data_021c0eec, u16 *, 0x1A), 1);
}
