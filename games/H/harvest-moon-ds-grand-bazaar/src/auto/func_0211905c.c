#include "m2c.h"

M2C_UNK func_0212179c();                         /* extern */
M2C_UNK func_02121c9c();                         /* extern */
M2C_UNK func_02122018();                         /* extern */
M2C_UNK func_02122534();                            /* extern */
M2C_UNK func_02122a88();                      /* extern */

void func_0211905c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        M2C_FIELD(arg0, s32 *, 0x14) = 1;
        return;
    }
    func_02122018(M2C_FIELD(arg0, s32 *, 0));
    func_02121c9c(M2C_FIELD(arg0, s32 *, 0xC));
    func_0212179c(M2C_FIELD(arg0, s32 *, 0x10));
    func_02122a88(arg0);
    func_02122534();
}
