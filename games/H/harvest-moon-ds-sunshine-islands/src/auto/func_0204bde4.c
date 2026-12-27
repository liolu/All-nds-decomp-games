#include "m2c.h"

M2C_UNK func_0203c04c();                         /* extern */
M2C_UNK func_ov002_021c9910();                      /* extern */
extern M2C_UNK data_020bf238;

void *func_0204bde4(void *arg0) {
    func_ov002_021c9910();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bf238;
    func_0203c04c(arg0 + 0x24);
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
    M2C_FIELD(arg0, s32 *, 0x54) = 0;
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x5C)  = 0;
    return arg0;
}
