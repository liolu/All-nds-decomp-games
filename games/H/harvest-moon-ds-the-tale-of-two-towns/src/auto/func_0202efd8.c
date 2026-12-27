/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202a770();                          /* extern */

void func_0202efd8(void *arg0, u8 arg1) {
    if ((arg0 != NULL) && (arg1 != M2C_FIELD(arg0, u8 *, 0x2E))) {
        func_0202a770(M2C_FIELD(arg0, u8 *, 0x3C));
        M2C_FIELD(arg0, u8 *, 0x2E) = arg1;
    }
}
