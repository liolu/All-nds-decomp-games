#include "m2c.h"

void func_0205e29c(void *arg0, void *arg1) {
    void *temp_r2;
    void *temp_r3;
    void *temp_r3_2;
    void *temp_r3_3;

    temp_r3 = M2C_FIELD(arg0, void **, 0xD4);
    if (temp_r3 != NULL) {
        if (M2C_FIELD(temp_r3, void **, 0xD8) == arg0) {
            temp_r2 = M2C_FIELD(arg0, void **, 0xE0);
            if (temp_r2 != arg0) {
                M2C_FIELD(temp_r3, void **, 0xD8) = temp_r2;
            } else {
                M2C_FIELD(temp_r3, void **, 0xD8) = NULL;
            }
        }
        temp_r3_2 = M2C_FIELD(arg0, void **, 0xE0);
        if (temp_r3_2 != arg0) {
            M2C_FIELD(temp_r3_2, void **, 0xDC)                      = (void *) M2C_FIELD(arg0, void **, 0xDC);
            M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), void **, 0xE0) = (void *) M2C_FIELD(arg0, void **, 0xE0);
        }
        M2C_FIELD(arg0, void **, 0xD4) = NULL;
    }
    if (arg1 != NULL) {
        temp_r3_3 = M2C_FIELD(arg1, void **, 0xD8);
        if (temp_r3_3 != NULL) {
            M2C_FIELD(arg0, void **, 0xDC)                                = (void *) M2C_FIELD(temp_r3_3, void **, 0xDC);
            M2C_FIELD(arg0, void **, 0xE0)                                = temp_r3_3;
            M2C_FIELD(arg0, void **, 0xD4)                                = arg1;
            M2C_FIELD(M2C_FIELD(temp_r3_3, void **, 0xDC), void **, 0xE0) = arg0;
            M2C_FIELD(temp_r3_3, void **, 0xDC)                           = arg0;
        } else {
            M2C_FIELD(arg1, void **, 0xD8) = arg0;
            M2C_FIELD(arg0, void **, 0xD4) = arg1;
            M2C_FIELD(arg0, void **, 0xE0) = arg0;
            M2C_FIELD(arg0, void **, 0xDC) = arg0;
        }
        M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(), 0x34)(arg0);
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK(**)(), 0x34)(arg0);
}
