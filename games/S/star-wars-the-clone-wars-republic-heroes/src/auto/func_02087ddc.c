/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02088218();                            /* extern */
extern M2C_UNK data_020ac988;

void *func_02087ddc(void *arg0, s32 arg1, s32 arg2) {
    func_02088218();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ac988;
    M2C_FIELD(arg0, s8 *, 0xA80)   = 1;
    M2C_FIELD(arg0, s32 *, 0xA84)  = 7;
    M2C_FIELD(arg0, s16 *, 6)      = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = arg2;
    M2C_FIELD(arg0, s32 *, 0xC)    = arg1;
    return arg0;
}
