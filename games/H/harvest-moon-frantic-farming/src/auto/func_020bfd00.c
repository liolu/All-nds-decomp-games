#include "m2c.h"

M2C_UNK func_0201079c();                         /* extern */
M2C_UNK func_0209e770();                      /* extern */

void func_020bfd00(void *arg0, s32 arg1) {
    if (arg1 != 3) {
        return;
    }
    func_0201079c(M2C_FIELD(arg0, s32 *, 0x84));
    func_0201079c(M2C_FIELD(arg0, s32 *, 0x80));
    func_0209e770(arg0 + 0x54);
}
