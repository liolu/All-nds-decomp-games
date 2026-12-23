/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020396c4();                             /* extern */
M2C_UNK func_0204b128();          /* extern */

void func_0203cc44(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_020396c4(0x49C);
    if (temp_r0 != 0) {
        func_0204b128(temp_r0, M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x70C), 0, 0);
    }
}
