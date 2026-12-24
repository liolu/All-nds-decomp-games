/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02006270();                 /* extern */
M2C_UNK func_0200629c();                            /* extern */
M2C_UNK func_02007694();                      /* extern */
M2C_UNK func_02133e24();                            /* extern */

void func_02007650(void *arg0) {
    void *temp_r0;
    void *temp_r2;
    void *temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, void **, 4);
    if (temp_r2 != NULL) {
        M2C_FIELD(temp_r2, s8 *, 0x3E34) = 1;
    }
    func_02133e24();
    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 != NULL) {
        func_02006270(temp_r0, 1);
    }
    func_02007694(arg0);
    if (M2C_FIELD(arg0, void **, 4) != NULL) {
        func_0200629c();
    }
    temp_r2_2 = M2C_FIELD(arg0, void **, 4);
    if (temp_r2_2 != NULL) {
        M2C_FIELD(temp_r2_2, s8 *, 0x3E34) = 0;
    }
}
