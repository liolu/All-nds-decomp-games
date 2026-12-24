#include "m2c.h"

M2C_UNK func_01ff9838(void *);                      /* extern */
M2C_UNK func_0208a034();                            /* extern */
M2C_UNK func_0208afc0(void *);                      /* extern */

void func_0208ad20(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x1C) != 0) {
        func_0208a034();
        M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    }
    if (M2C_FIELD(arg0, u16 *, 0x3C) & 2) {
        func_01ff9838(arg0 + 0x20);
    }
    func_0208afc0(arg0 + 0x20);
}
