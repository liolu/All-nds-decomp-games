/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02054348();                         /* extern */
M2C_UNK func_0205838c();                         /* extern */
extern s32 data_020cda70;

void func_02077400(void) {
    s32 temp_r4;

    temp_r4 = data_020cda70;
    if (temp_r4 != 0) {
        if (temp_r4 != 0) {
            func_0205838c(temp_r4);
            func_02054348(temp_r4);
        }
        data_020cda70 = 0;
    }
}
