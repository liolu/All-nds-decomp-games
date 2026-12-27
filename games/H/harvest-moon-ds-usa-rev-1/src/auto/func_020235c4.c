#include "m2c.h"

M2C_UNK func_02006978(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_02021e0c(s32);                         /* extern */
M2C_UNK func_020237b8(void *);                      /* extern */
extern M2C_UNK data_0217f668;
extern M2C_UNK data_021837fc;
extern M2C_UNK data_0218383c;
extern M2C_UNK data_0218385c;
extern M2C_UNK data_02183880;
extern M2C_UNK data_021838d0;

void *func_020235c4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021838d0;
    M2C_FIELD(arg0, s32 *, 4)      = 5;
    M2C_FIELD(arg0, s32 *, 8)      = arg1;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0218383c;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    func_02006978(arg0 + 0x10, 0x20, 8);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_0217f668;
    func_020237b8(arg0 + 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0x10) = &data_0218385c;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &data_02183880;
    M2C_FIELD(arg0, M2C_UNK **, 0)    = &data_021837fc;
    func_02021e0c(M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
