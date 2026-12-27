#include "m2c.h"

M2C_UNK func_02018894();    /* extern */
M2C_UNK func_ov002_021a7a0c();                      /* extern */
extern M2C_UNK data_ov002_021da8c8;

void *func_ov002_021a8b20(void *arg0) {
    func_ov002_021a7a0c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021da8c8;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s8 *, 0x45)    = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    func_02018894(0, arg0 + 0x20, 0x10);
    func_02018894(0, arg0 + 0x30, 0x14);
    return arg0;
}
