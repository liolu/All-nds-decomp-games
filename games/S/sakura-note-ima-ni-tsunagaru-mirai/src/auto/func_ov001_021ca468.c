#include "m2c.h"

M2C_UNK func_ov001_021c48f4();                            /* extern */
extern M2C_UNK data_ov001_021d208c;

void *func_ov001_021ca468(void *arg0) {
    func_ov001_021c48f4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov001_021d208c;
    M2C_FIELD(arg0, s32 *, 0x7d4)   = 0;
    M2C_FIELD(arg0, s32 *, 0x8a0)   = 0;
    M2C_FIELD(arg0, s32 *, 0x8a4)   = 0;
    return arg0;
}
