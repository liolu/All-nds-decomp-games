#include "m2c.h"

void *func_02001138();              /* extern */
s8 func_02026fdc();                          /* extern */
s8 func_020274b4();        /* extern */
extern M2C_UNK data_020a847c;

s32 func_0202ce50(void) {
    void *temp_r0;

    temp_r0                                                     = func_02001138(0xC, 8);
    M2C_FIELD(&data_020a847c, void **, 8)                       = temp_r0;
    M2C_FIELD(temp_r0, s32 *, 4)                                = 0;
    M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 8), s8 *, 8)   = 0;
    M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 8), s8 *, 9)   = 0;
    M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 8), s8 *, 0xA) = 0;
    M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 8), s8 *, 2)   = func_020274b4(0, 3, 1);
    M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 8), s8 *, 1)   = func_02026fdc(0);
    M2C_FIELD(M2C_FIELD(&data_020a847c, void **, 8), s8 *, 0)   = -2;
    return 1;
}
