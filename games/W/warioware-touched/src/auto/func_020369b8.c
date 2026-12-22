/* compiler: 1.2/base */
#include "m2c.h"

void func_020369b8(void *arg0, void *arg1) {
    if (M2C_FIELD(arg0, void **, 0x328) == NULL) {
        M2C_FIELD(arg0, void **, 0x328) = arg1;
        M2C_FIELD(arg0, void **, 0x32C) = arg1;
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x32C), void **, 0x1F4) = arg1;
    M2C_FIELD(arg1, void **, 0x1F0)                            = (void *) M2C_FIELD(arg0, void **, 0x32C);
    M2C_FIELD(arg0, void **, 0x32C)                            = arg1;
}
