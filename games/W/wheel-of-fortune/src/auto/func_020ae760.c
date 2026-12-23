/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_020f3270;

void func_020ae760(void *arg0) {
    void *temp_r1;
    void *temp_r2;

    if (arg0 != NULL) {
        temp_r2 = M2C_FIELD(arg0, void **, 0x18);
        temp_r1 = M2C_FIELD(arg0, void **, 0x14);
        if (temp_r2 != NULL) {
            M2C_FIELD(temp_r2, void **, 0x14) = temp_r1;
        } else {
            M2C_FIELD(&data_020f3270, void **, 0x10) = temp_r1;
        }
        if (temp_r1 != NULL) {
            M2C_FIELD(temp_r1, void **, 0x18) = temp_r2;
            return;
        }
        M2C_FIELD(&data_020f3270, void **, 0xC) = temp_r2;
    }
}
