#include "m2c.h"

M2C_UNK func_0200b1b4();                /* extern */
M2C_UNK func_0200ded0(); /* extern */
M2C_UNK func_0200df84();          /* extern */
extern M2C_UNK data_02069f64;

void func_020369ec(void *arg0, s32 arg1) {
    void *temp_r2;
    void *temp_r3;

    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x4C)    = 1;
        temp_r3                         = M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 8) + 0x1E0;
        M2C_FIELD(temp_r3, s16 *, 0x1C) = 0xE0;
        M2C_FIELD(temp_r3, s16 *, 0x1E) = 0x22;
        func_0200df84(&data_02069f64, 0x64);
        func_0200ded0(&data_02069f64, 1, 0);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x4C)    = 0;
    temp_r2                         = M2C_FIELD(M2C_FIELD(arg0, void **, 0x40), s32 *, 8) + 0x1E0;
    M2C_FIELD(temp_r2, s16 *, 0x1C) = 0xB4;
    M2C_FIELD(temp_r2, s16 *, 0x1E) = 0x22;
    func_0200b1b4(M2C_FIELD(&data_02069f64, s32 *, 0x704), 0xA);
    func_0200df84(&data_02069f64, 0);
}
