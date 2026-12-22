#include "m2c.h"

M2C_UNK func_02091c20();            /* extern */
M2C_UNK func_020cb8cc();                     /* extern */
s32 func_020d19b4();                             /* extern */
extern void **data_027e0058;

void func_020bbac8(void) {
    if (func_020d19b4(M2C_FIELD(*data_027e0058, u16 *, 0x52A4)) != 0) {
        func_02091c20(0x10, 1);
    }
    func_020cb8cc(0);
}
