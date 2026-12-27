#include "m2c.h"

M2C_UNK func_02059324();                            /* extern */
extern M2C_UNK data_ov002_021db394;

void *func_ov002_021b1918(void *arg0) {
    func_02059324();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021db394;
    M2C_FIELD(arg0, s8 *, 0x2E)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    return arg0;
}
