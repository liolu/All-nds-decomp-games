#include "m2c.h"

M2C_UNK func_02004f30();                      /* extern */
M2C_UNK func_0209a4e0();                      /* extern */
extern M2C_UNK data_020ec8c0;

void *func_020379ec(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &data_020ec8c0;
    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        func_02004f30();
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    func_0209a4e0(arg0 + 4);
    func_02004f30(arg0);
    return arg0;
}
