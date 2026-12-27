#include "m2c.h"

void func_02000c80(void *arg0) {
    void *temp_r1;

    M2C_FIELD(arg0, void **, 0x14) = (void *) M2C_FIELD(arg0, void **, 0x1C);
    temp_r1                        = M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x18);
    M2C_FIELD(arg0, void **, 0x18) = temp_r1;
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void **, 0x14) = arg0;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x1C), void **, 0x18) = arg0;
}
