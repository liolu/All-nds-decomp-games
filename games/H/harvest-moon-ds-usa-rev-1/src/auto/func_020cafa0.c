#include "m2c.h"

M2C_UNK func_020ca994(u16, M2C_UNK);                /* extern */
M2C_UNK func_020ca9d0(u8, u16, M2C_UNK);            /* extern */
M2C_UNK func_020cb008();                            /* extern */
M2C_UNK func_020cb3ec(s8, M2C_UNK);                 /* extern */
extern M2C_UNK data_021cbaec;

void func_020cafa0(s8 arg0, s8 arg1) {
    M2C_FIELD(&data_021cbaec, s8 *, 0x1E) = 1;
    M2C_FIELD(&data_021cbaec, s8 *, 0x1F) = arg0;
    M2C_FIELD(&data_021cbaec, s8 *, 0x20) = arg1;
    func_020cb008();
    if (M2C_FIELD(&data_021cbaec, u8 *, 0x14) == 0) {
        return;
    }
    func_020cb3ec(arg1, 0);
    func_020ca994(M2C_FIELD(&data_021cbaec, u16 *, 0x1C), 1);
    func_020ca9d0(M2C_FIELD(&data_021cbaec, u8 *, 0x19), M2C_FIELD(&data_021cbaec, u16 *, 0x1A), 1);
}
