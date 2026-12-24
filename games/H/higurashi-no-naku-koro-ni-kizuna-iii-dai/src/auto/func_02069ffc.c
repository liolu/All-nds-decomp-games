#include "m2c.h"

M2C_UNK func_02001538();                         /* extern */
M2C_UNK func_0207e410();                            /* extern */
M2C_UNK func_0207e440();   /* extern */
extern M2C_UNK data_021053d0;

void func_02069ffc(s8 arg0, s8 arg1, s8 arg2) {
    M2C_FIELD(&data_021053d0, s8 *, 0xECB) = arg0;
    M2C_FIELD(&data_021053d0, s8 *, 0xECC) = arg1;
    M2C_FIELD(&data_021053d0, s8 *, 0xECD) = arg2;
    M2C_FIELD(&data_021053d0, s8 *, 0xECE) = 1;
    func_02001538(0x0400006C);
    func_0207e410();
    func_0207e440(0, 3, 0);
}
