/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02006634();                          /* extern */

void func_02026798(void *arg0, u8 arg1) {
    if ((arg0 != NULL) && (arg1 != M2C_FIELD(arg0, u8 *, 0x2E))) {
        func_02006634(M2C_FIELD(arg0, u8 *, 0x3C));
        M2C_FIELD(arg0, u8 *, 0x2E) = arg1;
    }
}
