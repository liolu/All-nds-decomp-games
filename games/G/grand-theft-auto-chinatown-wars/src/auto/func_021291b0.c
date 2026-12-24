/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0212917c();                      /* extern */
M2C_UNK func_0212c448();                      /* extern */
extern M2C_UNK data_021f94e4;

void func_021291b0(void) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(&data_021f94e4, void **, 4), void **, 0xA4);
    if (temp_r4 != NULL) {
        if (M2C_FIELD(temp_r4, u8 *, 9) != 0) {
            func_0212c448(temp_r4);
        }
        func_0212917c(temp_r4);
    }
}
