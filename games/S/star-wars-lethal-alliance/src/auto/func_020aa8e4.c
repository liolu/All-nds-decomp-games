#include "m2c.h"

M2C_UNK func_020ab284();                            /* extern */
M2C_UNK func_020b02f8();                         /* extern */
extern M2C_UNK data_020e3a1c;

void *func_020aa8e4(void *arg0) {
    func_020ab284();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e3a1c;
    func_020b02f8(arg0 + 0x94);
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
    M2C_FIELD(arg0, s16 *, 0xB8) = 0;
    return arg0;
}
