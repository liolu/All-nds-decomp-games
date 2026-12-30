#include "m2c.h"

M2C_UNK func_02004fc4();                      /* extern */
extern M2C_UNK data_020ef9f0;

void *func_020290e8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ef9f0;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02004fc4();
        M2C_FIELD(arg0, s32 *, 4)   = 0;
        M2C_FIELD(arg0, s32 *, 8)   = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    func_02004fc4(arg0);
    return arg0;
}
