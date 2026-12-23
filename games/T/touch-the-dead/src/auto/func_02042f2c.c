/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02054348();                       /* extern */
M2C_UNK func_0208069c();                       /* extern */

void *func_02042f2c(void *arg0) {
    u16 *temp_r1;
    u16 *temp_r4;

    temp_r1 = M2C_FIELD(arg0, u16 **, 0x14);
    if (temp_r1 != NULL) {
        *temp_r1 -= 1;
        temp_r4 = M2C_FIELD(arg0, u16 **, 0x14);
        if ((*temp_r4 == 0) && (temp_r4 != NULL)) {
            func_0208069c(temp_r4);
            func_02054348(temp_r4);
        }
    }
    return arg0;
}
