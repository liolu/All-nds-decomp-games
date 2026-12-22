/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_020078e0();                          /* extern */

void func_0202f4d0(void *arg0, u8 arg1) {
    if ((arg0 != NULL) && (arg1 != M2C_FIELD(arg0, u8 *, 0x2E))) {
        func_020078e0(M2C_FIELD(arg0, u8 *, 0x3C));
        M2C_FIELD(arg0, u8 *, 0x2E) = arg1;
    }
}
