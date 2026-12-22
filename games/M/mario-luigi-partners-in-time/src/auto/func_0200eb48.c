/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_0205a8b4;
extern void *data_0205a8c0;

void func_0200eb48(void *arg0) {
    void *temp_r2;
    void *temp_r2_2;

    if ((data_0205a8c0 != NULL) && (data_0205a8c0 == arg0)) {
        data_0205a8c0 = M2C_FIELD(arg0, void **, 0xC);
    }
    if ((data_0205a8b4 != NULL) && (data_0205a8b4 == arg0)) {
        data_0205a8b4 = M2C_FIELD(arg0, void **, 8);
    }
    temp_r2 = M2C_FIELD(arg0, void **, 8);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, void **, 0xC) = (void *) M2C_FIELD(arg0, void **, 0xC);
    }
    temp_r2_2 = M2C_FIELD(arg0, void **, 0xC);
    if (temp_r2_2 != NULL) {
        M2C_FIELD(temp_r2_2, void **, 8) = (void *) M2C_FIELD(arg0, void **, 8);
    }
    M2C_FIELD(arg0, void **, 0xC) = NULL;
    M2C_FIELD(arg0, void **, 8)   = (void *) M2C_FIELD(arg0, void **, 0xC);
    M2C_FIELD(arg0, u8 *, 0x14)   = (u8) (M2C_FIELD(arg0, u8 *, 0x14) & ~8);
}
