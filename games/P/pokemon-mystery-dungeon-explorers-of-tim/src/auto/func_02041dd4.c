#include "m2c.h"

s8 func_020401bc();                          /* extern */
void *func_0204c288();                              /* extern */
M2C_UNK func_0204c6a0();               /* extern */
M2C_UNK func_0204c824();               /* extern */
extern M2C_UNK data_022a5d30;
extern M2C_UNK data_022a5d4c;
extern M2C_UNK data_022a5df2;

void func_02041dd4(s8 arg0) {
    void *temp_r4;

    temp_r4                               = func_0204c288();
    M2C_FIELD(&data_022a5d30, s8 *, 0x12) = 2;
    M2C_FIELD(&data_022a5d30, s8 *, 0x13) = -1;
    M2C_FIELD(&data_022a5d30, s16 *, 6)   = 0xA2;
    M2C_FIELD(&data_022a5d30, s8 *, 0x18) = arg0;
    func_0204c6a0(&data_022a5d4c, arg0);
    func_0204c824(&data_022a5df2, arg0);
    M2C_FIELD(&data_022a5d30, s8 *, 0x14) = 0;
    M2C_FIELD(&data_022a5d30, s8 *, 0x15) = 0;
    M2C_FIELD(&data_022a5d30, s8 *, 8)    = 0;
    M2C_FIELD(&data_022a5d30, s8 *, 0x16) = 0;
    M2C_FIELD(&data_022a5d30, s8 *, 9)    = func_020401bc(7);
    M2C_FIELD(&data_022a5d30, s8 *, 0xA)  = 0;
    M2C_FIELD(&data_022a5d30, s8 *, 0xD)  = func_020401bc(6);
    M2C_FIELD(&data_022a5d30, s8 *, 0xE)  = func_020401bc(1);
    M2C_FIELD(&data_022a5d30, s8 *, 0xF)  = 0;
    M2C_FIELD(&data_022a5d30, s8 *, 0xC)  = 0;
    M2C_FIELD(&data_022a5d30, s8 *, 0x10) = 0;
    M2C_FIELD(&data_022a5d30, s8 *, 0xB)  = 0;
    M2C_FIELD(&data_022a5d30, s8 *, 0x11) = 0;
    if ((u32) (u8) (M2C_FIELD(temp_r4, u8 *, 4) + 0xDA) <= 5U) {
        M2C_FIELD(&data_022a5d30, s8 *, 0xB) = 1;
    }
    M2C_FIELD(&data_022a5d30, s8 *, 0) = 1;
}
