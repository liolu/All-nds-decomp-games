/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s8 func_02026da4();        /* extern */
s8 func_02026dd0();                              /* extern */
s32 func_02026e60();                                /* extern */
s8 func_0207e30c();                                 /* extern */
s8 func_0207e318();             /* extern */
extern M2C_UNK data_020c419c;
extern M2C_UNK data_020c41a0;
extern M2C_UNK data_020c41a4;

void func_020511c0(void) {
    if (func_02026e60() != 0) {
        M2C_FIELD(&data_020c419c, s8 *, 2) = func_02026da4(8, &data_020c41a4, &data_020c41a0);
        M2C_FIELD(&data_020c419c, s8 *, 0) = func_02026dd0(8);
        return;
    }
    M2C_FIELD(&data_020c419c, s8 *, 2) = func_0207e318(&data_020c41a4, &data_020c41a0);
    M2C_FIELD(&data_020c419c, s8 *, 0) = func_0207e30c();
}
