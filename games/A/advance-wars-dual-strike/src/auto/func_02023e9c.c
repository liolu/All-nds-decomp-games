/* compiler: 1.2/b56 */
#include "m2c.h"

void func_02023e9c(void *arg0, void *arg1) {
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg1, void **, 0x18);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, void **, 0x1C) = arg0;
        M2C_FIELD(arg0, void **, 0x20)    = (void *) M2C_FIELD(arg1, void **, 0x18);
    }
    M2C_FIELD(arg1, void **, 0x18) = arg0;
    M2C_FIELD(arg0, void **, 0x14) = arg1;
}
