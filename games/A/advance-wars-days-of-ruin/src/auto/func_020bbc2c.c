#include "m2c.h"

M2C_UNK func_02091c20();            /* extern */
M2C_UNK func_020a348c();                     /* extern */
M2C_UNK func_020cfd28();                            /* extern */
s32 func_020d19b4();                             /* extern */
extern void **data_027e0058;

void func_020bbc2c(M2C_UNK arg0) {
    if (func_020d19b4(M2C_FIELD(*data_027e0058, u16 *, 0x52A4)) != 0) {
        func_02091c20(6, 1);
    }
    func_020a348c(arg0);
    func_020cfd28();
}
