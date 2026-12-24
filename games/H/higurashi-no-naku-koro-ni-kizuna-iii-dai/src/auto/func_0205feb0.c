#include "m2c.h"

void func_0207e410();
s32 func_0207e440();
extern M2C_UNK data_021033d0;
extern M2C_UNK data_021053d0;

void func_0205feb0(s8 arg0, s8 arg1, s8 arg2) {
    M2C_FIELD(&data_021053d0, s8 *, 0xECB) = arg0;
    M2C_FIELD(&data_021053d0, s8 *, 0xECC) = arg1;
    M2C_FIELD(&data_021053d0, s8 *, 0xECD) = arg2;
    M2C_FIELD(&data_021053d0, s8 *, 0xECE) = 1;
    M2C_FIELD(&data_021033d0, s8 *, 0xA6E) = 1;
    func_0207e410();
    func_0207e440(0, 2, 0);
}
