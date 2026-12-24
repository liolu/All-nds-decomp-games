#include "m2c.h"

s32 func_02008080();                                /* extern */
M2C_UNK func_020080ac(void *, void *);              /* extern */

void func_02007ea4(void *arg0, void *arg1) {
    if (arg1 == NULL) {
        return;
    }
    if (func_02008080() != 0) {
        return;
    }
    M2C_FIELD(arg1, void **, 0x14) = (void *) M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(arg0, void **, 0xC)  = arg1;
    func_020080ac(arg0, arg1);
}
