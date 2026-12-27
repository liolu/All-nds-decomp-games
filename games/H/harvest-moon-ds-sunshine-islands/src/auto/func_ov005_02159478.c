#include "m2c.h"

M2C_UNK func_02030550();                            /* extern */
extern M2C_UNK data_ov005_0215b904;
extern M2C_UNK data_ov005_0215bb88;

void *func_ov005_02159478(void *arg0, s32 arg1) {
    func_02030550();
    M2C_FIELD(arg0, M2C_UNK **, 0)            = &data_ov005_0215b904;
    M2C_FIELD(arg0, s32 *, 0x14)              = arg1;
    M2C_FIELD(&data_ov005_0215bb88, s32 *, 8) = 0;
    M2C_FIELD(&data_ov005_0215bb88, s8 *, 2)  = 4;
    M2C_FIELD(&data_ov005_0215bb88, s8 *, 4)  = 0x40;
    return arg0;
}
