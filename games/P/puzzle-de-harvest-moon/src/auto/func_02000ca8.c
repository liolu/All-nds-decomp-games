#include "m2c.h"

M2C_UNK func_02006524();                   /* extern */
extern M2C_UNK data_0205e400;

void func_02000ca8(void *arg0, void *arg1) {
    void *temp_r0;

    if (M2C_FIELD(arg0, void **, 0x14) == NULL) {
        func_02006524(&data_0205e400);
    }
    M2C_FIELD(arg1, void **, 0x14) = (void *) M2C_FIELD(arg0, void **, 0x14);
    temp_r0                        = M2C_FIELD(arg0, void **, 0x18);
    M2C_FIELD(arg1, void **, 0x18) = temp_r0;
    if (temp_r0 != NULL) {
        M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), void **, 0x14) = arg1;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x18) = arg1;
}
