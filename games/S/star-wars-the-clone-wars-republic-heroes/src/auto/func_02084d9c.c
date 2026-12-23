/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK **func_0206ab28();                       /* extern */
extern M2C_UNK data_020ac6b4;

void func_02084d9c(void) {
    M2C_UNK **temp_r0;

    temp_r0 = func_0206ab28(8);
    if (temp_r0 != NULL) {
        *temp_r0 = &data_020ac6b4;
    }
}
