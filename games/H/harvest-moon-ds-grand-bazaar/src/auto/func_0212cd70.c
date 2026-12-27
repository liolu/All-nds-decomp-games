#include "m2c.h"

M2C_UNK func_0212179c();                            /* extern */
M2C_UNK func_02122a88();                      /* extern */

void func_0212cd70(s32 arg0, void *arg1) {
    func_02122a88(M2C_FIELD(arg1, void **, 0x1C));
    M2C_FIELD(arg1, void **, 0x1C) = NULL;
    func_02122a88(M2C_FIELD(arg1, void **, 0x2C));
    M2C_FIELD(arg1, void **, 0x2C) = NULL;
    if (M2C_FIELD(arg1, s32 *, 0x3C) != 0) {
        func_0212179c();
        M2C_FIELD(arg1, s32 *, 0x3C) = 0;
    }
    func_02122a88(arg1);
}
