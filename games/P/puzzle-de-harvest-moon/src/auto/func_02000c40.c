#include "m2c.h"

M2C_UNK func_02006524();                   /* extern */
extern M2C_UNK data_0205e400;

void func_02000c40(void *arg0) {
    void *temp_r1;

    if (M2C_FIELD(arg0, void **, 0x14) == NULL) {
        func_02006524(&data_0205e400);
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), void **, 0x18) = (void *) M2C_FIELD(arg0, void **, 0x18);
    temp_r1                                                  = M2C_FIELD(arg0, void **, 0x18);
    if (temp_r1 != NULL) {
        M2C_FIELD(temp_r1, void **, 0x14) = (void *) M2C_FIELD(arg0, void **, 0x14);
    }
}
