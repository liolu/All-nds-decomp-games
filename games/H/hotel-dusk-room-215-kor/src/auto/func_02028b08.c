#include "m2c.h"

M2C_UNK func_020550e4();                         /* extern */
extern M2C_UNK data_020edccc;

void *func_02028b08(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020edccc;
    func_020550e4(arg0 + 0x4C);
    M2C_FIELD(arg0, s32 *, 0x2CC) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D4) = 0;
    M2C_FIELD(arg0, s32 *, 0x2D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x10)  = 0;
    M2C_FIELD(arg0, s32 *, 0x14)  = -1;
    M2C_FIELD(arg0, s32 *, 0x48)  = 0;
    return arg0;
}
