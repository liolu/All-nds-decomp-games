#include "m2c.h"

M2C_UNK func_02004f08();                      /* extern */
M2C_UNK func_0209bf88();                      /* extern */
extern M2C_UNK data_020edc34;

void *func_02037fd0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0x3C) = &data_020edc34;
    if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
        func_02004f08();
        M2C_FIELD(arg0, s32 *, 0x40) = 0;
        M2C_FIELD(arg0, s32 *, 0x44) = 0;
        M2C_FIELD(arg0, s32 *, 0x48) = 0;
    }
    func_0209bf88(arg0 + 4);
    func_02004f08(arg0);
    return arg0;
}
