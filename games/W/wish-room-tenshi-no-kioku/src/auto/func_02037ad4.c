#include "m2c.h"

M2C_UNK func_02004f18();                      /* extern */
M2C_UNK func_0209a4e8();                      /* extern */
extern M2C_UNK data_020ec980;

void *func_02037ad4(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &data_020ec980;
    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        func_02004f18();
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    func_0209a4e8(arg0 + 4);
    func_02004f18(arg0);
    return arg0;
}
