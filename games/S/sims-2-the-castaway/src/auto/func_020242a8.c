#include "m2c.h"

M2C_UNK func_020255a0();                            /* extern */
M2C_UNK func_0204c068(void *);                      /* extern */
M2C_UNK func_0204ee88(void *);                      /* extern */
M2C_UNK func_02085a0c(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *)); /* extern */
M2C_UNK func_02090398(void *);                      /* extern */
M2C_UNK func_020997f8(void *);                      /* extern */
M2C_UNK func_02099804();                            /* extern */
M2C_UNK func_020a0774(void *);                      /* extern */
M2C_UNK func_020a3f3c(void *);                      /* extern */
extern M2C_UNK data_020b90a0;

void *func_020242a8(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020b90a0;
    func_020255a0();
    if (M2C_FIELD(arg0, s32 *, 0x53E0) != 0) {
        func_02099804();
    }
    func_02090398(arg0 + 0x3374);
    func_02085a0c(arg0 + 0x2EFC, 5, 0xE4, func_0204c068);
    func_02085a0c(arg0 + 0x2B6C, 4, 0xE4, func_0204c068);
    func_02085a0c(arg0 + 0x1E10, 0xF, 0xE4, func_0204c068);
    func_02085a0c(arg0 + 0x10B4, 0xF, 0xE4, func_0204c068);
    func_02085a0c(arg0 + 0x358, 0xF, 0xE4, func_0204c068);
    func_0204c068(arg0 + 0x274);
    func_0204ee88(arg0 + 0x1EC);
    func_0204c068(arg0 + 0x108);
    func_0204c068(arg0 + 0x24);
    func_020a3f3c(arg0 + 0x14);
    func_020a0774(arg0);
    func_020997f8(arg0);
    return arg0;
}
