#include "m2c.h"

M2C_UNK func_ov002_020ce5dc();                      /* extern */
extern M2C_UNK data_ov002_020f3d7c;

void *func_ov002_020dd114(void *arg0) {
    func_ov002_020ce5dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_020f3d7c;
    M2C_FIELD(arg0, s8 *, 0x90)    = 0;
    M2C_FIELD(arg0, s8 *, 0x92)    = 0;
    M2C_FIELD(arg0, s32 *, 0x94)   = 0;
    M2C_FIELD(arg0, s8 *, 0xA0)    = 0;
    M2C_FIELD(arg0, s8 *, 0xA1)    = 0;
    return arg0;
}
