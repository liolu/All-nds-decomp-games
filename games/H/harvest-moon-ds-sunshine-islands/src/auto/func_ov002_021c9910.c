#include "m2c.h"

M2C_UNK func_02030550();                            /* extern */
extern M2C_UNK data_ov002_021dc284;

void *func_ov002_021c9910(void *arg0) {
    func_02030550();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021dc284;
    M2C_FIELD(arg0, s8 *, 0x11)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0x5000;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    return arg0;
}
