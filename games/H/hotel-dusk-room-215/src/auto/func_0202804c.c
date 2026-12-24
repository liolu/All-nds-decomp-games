#include "m2c.h"

M2C_UNK func_02004f30();                      /* extern */
extern M2C_UNK data_020ec8c0;

void *func_0202804c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ec8c0;
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_02004f30();
        M2C_FIELD(arg0, s32 *, 4)   = 0;
        M2C_FIELD(arg0, s32 *, 8)   = 0;
        M2C_FIELD(arg0, s32 *, 0xC) = 0;
    }
    func_02004f30(arg0);
    return arg0;
}
