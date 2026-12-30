#include "m2c.h"

M2C_UNK func_02004fc4();                      /* extern */
s32 func_02095818();                          /* extern */
M2C_UNK func_020c8f34();                      /* extern */
M2C_UNK func_020c8f80();                      /* extern */
M2C_UNK func_020c9050();                      /* extern */
extern M2C_UNK data_020fcd54;

void *func_02095568(void *arg0) {
    s32 var_r0;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fcd54;
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        func_02004fc4();
    }
    if (func_02095818(arg0) != 0) {
        func_020c8f34(arg0 + 4);
        func_020c8f80(arg0 + 4);
        func_020c9050(arg0 + 4);
    }
    if (M2C_FIELD(arg0, s32 *, 0x6C) != 0) {
        func_02004fc4();
    }
    if (M2C_FIELD(arg0, s32 *, 0x10) & 0x10) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if (var_r0 != 0) {
        func_020c9050(arg0 + 4);
    }
    func_02004fc4(arg0);
    return arg0;
}
