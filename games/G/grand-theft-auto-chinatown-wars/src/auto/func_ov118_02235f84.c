/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_0205607c();                           /* extern */
M2C_UNK func_ov118_02235cc8();                /* extern */

void func_ov118_02235f84(void *arg0) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r4;

    temp_r4 = M2C_FIELD(M2C_FIELD(arg0, void **, 4), void **, 0x68);
    if (func_0205607c(temp_r4 + 0x90) != NULL) {
        temp_r0                        = func_0205607c(temp_r4 + 0x90);
        M2C_FIELD(temp_r0, u8 *, 0x12) = (u8) (0x24 | (M2C_FIELD(temp_r0, u8 *, 0x12) & 3));
    }
    if (func_0205607c(temp_r4 + 0x148) != NULL) {
        temp_r0_2                        = func_0205607c(temp_r4 + 0x148);
        M2C_FIELD(temp_r0_2, u8 *, 0x12) = (u8) (0x10 | (M2C_FIELD(temp_r0_2, u8 *, 0x12) & 3));
    }
    func_ov118_02235cc8(temp_r4);
    M2C_FIELD(temp_r4, s8 *, 0x3D4) = 1;
    M2C_FIELD(temp_r4, s8 *, 0x3D5) = 0;
}
