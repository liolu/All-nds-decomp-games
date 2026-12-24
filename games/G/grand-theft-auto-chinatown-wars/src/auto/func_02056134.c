/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02056134(void *arg0) {
    void *temp_r2;
    void *temp_r4;

    temp_r4 = M2C_FIELD(arg0, void **, 0x88);
    if (temp_r4 != NULL) {
        M2C_FIELD(temp_r4, u8 *, 0x12) = (u8) (0x18 | (M2C_FIELD(temp_r4, u8 *, 0x12) & 3));
        temp_r2                        = M2C_FIELD(arg0, void **, 0x8C);
        if (temp_r2 != NULL) {
            M2C_FIELD(temp_r2, u8 *, 0x12) = (u8) (4 | (3 & M2C_FIELD(temp_r2, u8 *, 0x12)));
        }
    }
}
