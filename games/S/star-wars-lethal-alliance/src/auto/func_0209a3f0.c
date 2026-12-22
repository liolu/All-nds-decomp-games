#include "m2c.h"

M2C_UNK func_0207ab28();                            /* extern */

void func_0209a3f0(void *arg0) {
    if (M2C_FIELD(arg0, void **, 4) == NULL) {
        func_0207ab28();
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 4), s8 *, 0x24) = 0;
}
