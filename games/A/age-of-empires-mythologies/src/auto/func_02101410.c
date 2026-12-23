/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ee960();                            /* extern */
M2C_UNK func_020ffc4c();                      /* extern */
M2C_UNK func_02100bf4();                      /* extern */
M2C_UNK func_021013c0();                            /* extern */

void func_02101410(void *arg0) {
    func_021013c0();
    func_02100bf4(arg0);
    func_020ffc4c(arg0);
    if (M2C_FIELD(arg0, s32 *, 4) != 0) {
        func_020ee960();
    }
    M2C_FIELD(arg0, s32 *, 4) = 0;
}
