#include "m2c.h"

M2C_UNK func_020b06c4();                         /* extern */
M2C_UNK func_ov003_0216bfd8();                      /* extern */
M2C_UNK func_ov003_0216c040();                /* extern */
extern M2C_UNK data_ov003_02171f68;

void *func_ov003_0216bd80(void *arg0, s32 arg1) {
    func_ov003_0216bfd8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_02171f68;
    M2C_FIELD(arg0, s32 *, 4)      = arg1;
    func_020b06c4(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    func_ov003_0216c040(arg0 + 0x18);
    M2C_FIELD(arg0, s8 *, 0x1C)  = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    return arg0;
}
