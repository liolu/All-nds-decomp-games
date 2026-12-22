/* compiler: 1.2/base */
#include "m2c.h"

extern void *data_0205a8b0;
extern void *data_0205a8bc;

void func_0200e678(void *arg0) {
    void *temp_r2;
    void *temp_r2_2;

    if ((data_0205a8b0 != NULL) && (data_0205a8b0 == arg0)) {
        data_0205a8b0 = M2C_FIELD(arg0, void **, 8);
    }
    if ((data_0205a8bc != NULL) && (data_0205a8bc == arg0)) {
        data_0205a8bc = M2C_FIELD(arg0, void **, 4);
    }
    temp_r2 = M2C_FIELD(arg0, void **, 4);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, void **, 8) = (void *) M2C_FIELD(arg0, void **, 8);
    }
    temp_r2_2 = M2C_FIELD(arg0, void **, 8);
    if (temp_r2_2 != NULL) {
        M2C_FIELD(temp_r2_2, void **, 4) = (void *) M2C_FIELD(arg0, void **, 4);
    }
    M2C_FIELD(arg0, void **, 8) = NULL;
    M2C_FIELD(arg0, void **, 4) = (void *) M2C_FIELD(arg0, void **, 8);
    M2C_FIELD(arg0, u8 *, 0x16) = (u8) (M2C_FIELD(arg0, u8 *, 0x16) & ~0x80);
}
