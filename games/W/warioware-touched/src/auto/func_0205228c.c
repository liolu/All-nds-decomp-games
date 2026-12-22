/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02049158(); /* extern */
M2C_UNK func_02049928();             /* extern */
M2C_UNK func_0204a98c();                            /* extern */
M2C_UNK func_0204c190();             /* extern */
M2C_UNK func_0204c264();                      /* extern */
M2C_UNK func_0205231c();             /* extern */
M2C_UNK func_0205f4c4();             /* extern */

void func_0205228c(void *arg0) {
    func_0204a98c();
    func_0205231c(arg0, -1);
    func_0204c264(arg0);
    func_0204c190(arg0, 1);
    func_02049928(arg0, -1);
    func_02049158(arg0, -1, 1, 1);
    M2C_FIELD(arg0, s8 *, 0x698) = -1;
    func_0205f4c4(arg0 + 0x6A4, 0);
    M2C_FIELD(arg0, s8 *, 0x242F) = -1;
    M2C_FIELD(arg0, s8 *, 0x2434) = -1;
    func_02049158(arg0, -1, 0, 0);
}
