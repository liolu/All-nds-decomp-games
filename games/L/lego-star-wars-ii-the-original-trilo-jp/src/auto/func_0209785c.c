/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_02097480();                            /* extern */
M2C_UNK func_0209788c();         /* extern */

void func_0209785c(void *arg0) {
    func_02097480();
    if (M2C_FIELD(arg0, u8 *, 0x3D) != 0) {
        return;
    }
    func_0209788c(M2C_FIELD(arg0, u8 *, 0x3B), M2C_FIELD(arg0, u8 *, 0x3C), M2C_FIELD(arg0, u8 *, 0x1E), 1);
}
