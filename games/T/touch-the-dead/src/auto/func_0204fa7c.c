/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

void *func_02063c40();                           /* extern */
extern void *data_020b1c30;

void *func_0204fa7c(void) {
    void *temp_r0;

    if (data_020b1c30 == NULL) {
        temp_r0       = func_02063c40(0x9F987F7A);
        data_020b1c30 = temp_r0;
        if (temp_r0 != NULL) {
            data_020b1c30 = M2C_FIELD(M2C_FIELD(M2C_FIELD(temp_r0, void **, 4), void **, 0x20), void **, 0x10);
        }
    }
    return data_020b1c30;
}
