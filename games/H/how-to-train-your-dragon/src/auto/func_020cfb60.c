/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ce3d0();                   /* extern */
M2C_UNK func_020cfba8();                            /* extern */
M2C_UNK func_020d0040();                            /* extern */
extern s32 data_02115bb8;
extern M2C_UNK data_02115bbc;

void func_020cfb60(void) {
    if (data_02115bb8 == 0) {
        data_02115bb8 = 1;
        func_020ce3d0(&data_02115bbc);
        func_020cfba8();
        func_020d0040();
    }
}
