/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0214c7ec();                 /* extern */
M2C_UNK func_0214d500();        /* extern */

void func_020abae0(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0) = 1;
    M2C_FIELD(arg0, s16 *, 2) = 1;
    M2C_FIELD(arg0, s16 *, 4) = 1;
    M2C_FIELD(arg0, s16 *, 6) = 1;
    func_0214d500(arg0 + 8, 0, 0x120);
    func_0214c7ec(arg0 + 8, 0x120);
    func_0214d500(arg0 + 0x128, 0, 0x444);
    func_0214c7ec(arg0 + 0x128, 0x444);
}
