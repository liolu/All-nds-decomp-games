#include "m2c.h"

M2C_UNK func_020077f8();                            /* extern */

void func_02008bcc(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, void **, 0x18) != NULL) {
        func_020077f8();
    }
    M2C_FIELD(arg0, void **, 0x18) = arg1;
    M2C_FIELD(arg1, u16 *, 2)      = (u16) (M2C_FIELD(arg1, u16 *, 2) + 1);
}
