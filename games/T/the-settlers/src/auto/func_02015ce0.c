#include "m2c.h"

s8 func_0201af84();                                 /* extern */
M2C_UNK func_0201b01c();                         /* extern */

void func_02015ce0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) == 0) {
        return;
    }
    M2C_FIELD(arg0, s8 *, 0xC) = func_0201af84();
    func_0201b01c(M2C_FIELD(arg0, s32 *, 4));
}
