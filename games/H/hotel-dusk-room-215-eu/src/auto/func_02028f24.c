#include "m2c.h"

M2C_UNK func_02004fc4();                      /* extern */
M2C_UNK func_0209c024();                      /* extern */
extern M2C_UNK data_020ef9f0;

void *func_02028f24(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = &data_020ef9f0;
    if (M2C_FIELD(arg0, s32 *, 0x3C) != 0) {
        func_02004fc4();
        M2C_FIELD(arg0, s32 *, 0x3C) = 0;
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
    }
    func_0209c024(arg0 + 4);
    func_02004fc4(arg0);
    return arg0;
}
