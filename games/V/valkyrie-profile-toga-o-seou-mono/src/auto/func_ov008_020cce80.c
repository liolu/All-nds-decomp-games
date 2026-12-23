#include "m2c.h"

M2C_UNK func_02007120();    /* extern */
extern M2C_UNK data_ov008_020d36f0;

void *func_ov008_020cce80(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov008_020d36f0;
    M2C_FIELD(arg0, s32 *, 0x804)  = 0;
    M2C_FIELD(arg0, s32 *, 0x808)  = 0;
    M2C_FIELD(arg0, s8 *, 0x810)   = 0;
    M2C_FIELD(arg0, s8 *, 0x811)   = 0;
    func_02007120(0, arg0 + 4, 0x800);
    M2C_FIELD(arg0, s8 *, 0x810) = 1;
    return arg0;
}
