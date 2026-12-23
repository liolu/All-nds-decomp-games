/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02106520();                      /* extern */
M2C_UNK func_021097ec();                      /* extern */
extern M2C_UNK data_02167480;

void func_02106554(void) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(&data_02167480, void **, 4), void **, 0xA4);
    if (temp_r4 != NULL) {
        if (M2C_FIELD(temp_r4, u8 *, 9) != 0) {
            func_021097ec(temp_r4);
        }
        func_02106520(temp_r4);
    }
}
