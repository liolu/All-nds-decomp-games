/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02081b7c();                      /* extern */
M2C_UNK func_02086d1c();                      /* extern */
extern M2C_UNK data_020c911c;

void func_02081bb0(void) {
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(&data_020c911c, void **, 4), void **, 0xA4);
    if (temp_r4 != NULL) {
        if (M2C_FIELD(temp_r4, u8 *, 9) != 0) {
            func_02086d1c(temp_r4);
        }
        func_02081b7c(temp_r4);
    }
}
