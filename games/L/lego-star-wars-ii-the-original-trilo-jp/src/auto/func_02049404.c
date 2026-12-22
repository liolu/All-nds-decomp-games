/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0204943c();                      /* extern */
M2C_UNK func_02059058();                            /* extern */

void *func_02049404(void *arg0) {
    func_02059058();
    M2C_FIELD(arg0, s8 *, 0xB)  = 3;
    M2C_FIELD(arg0, s8 *, 0xC)  = 4;
    M2C_FIELD(arg0, s8 *, 0xD)  = 0;
    M2C_FIELD(arg0, s16 *, 0xE) = 0;
    func_0204943c(arg0);
    return arg0;
}
