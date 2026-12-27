#include "m2c.h"

M2C_UNK func_020454e8();                            /* extern */
M2C_UNK func_ov003_0216e534();                   /* extern */
extern M2C_UNK data_020d178c;
extern M2C_UNK data_ov003_02172bc8;

void *func_ov003_0216e16c(void *arg0, void *arg1, s32 arg2) {
    func_020454e8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov003_02172bc8;
    func_ov003_0216e534(arg0 + 0x14);
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &data_020d178c;
    M2C_FIELD(arg0, s32 *, 0x1C)      = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(arg0, s32 *, 0x20)      = (s32) M2C_FIELD(arg1, s32 *, 8);
    M2C_FIELD(arg0, s32 *, 0x24)      = (s32) M2C_FIELD(arg1, s32 *, 0xC);
    M2C_FIELD(arg0, s32 *, 0x28)      = (s32) M2C_FIELD(arg1, s32 *, 0x10);
    M2C_FIELD(arg0, s32 *, 0x2C)      = arg2;
    M2C_FIELD(arg0, s8 *, 0x30)       = 0;
    return arg0;
}
