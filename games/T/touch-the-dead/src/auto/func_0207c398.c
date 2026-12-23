/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02054348();                       /* extern */
M2C_UNK func_0208069c();                       /* extern */
M2C_UNK func_0208070c();                            /* extern */

void func_0207c398(void *arg0, u16 *arg1) {
    u16 *temp_r1;
    u16 *temp_r1_2;
    u16 *temp_r4;

    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (0xFFFFFBFF & M2C_FIELD(arg0, s32 *, 0x1C));
    temp_r1                      = M2C_FIELD(arg0, u16 **, 0xCC);
    if (arg1 != temp_r1) {
        if (temp_r1 != NULL) {
            *temp_r1 -= 1;
            temp_r4 = M2C_FIELD(arg0, u16 **, 0xCC);
            if ((*temp_r4 == 0) && (temp_r4 != NULL)) {
                func_0208069c(temp_r4);
                func_02054348(temp_r4);
            }
        }
        M2C_FIELD(arg0, u16 **, 0xCC) = arg1;
        temp_r1_2                     = M2C_FIELD(arg0, u16 **, 0xCC);
        if (temp_r1_2 != NULL) {
            *temp_r1_2 += 1;
        }
    }
    if (M2C_FIELD(arg0, u16 **, 0xCC) != NULL) {
        func_0208070c();
    }
}
