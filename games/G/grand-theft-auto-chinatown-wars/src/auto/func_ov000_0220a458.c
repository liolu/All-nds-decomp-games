/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a13d4();                            /* extern */
M2C_UNK func_020be3bc();    /* extern */
extern M2C_UNK data_ov000_0221c3f8;

s32 func_ov000_0220a458(void) {
    func_020a13d4();
    func_020be3bc(&data_ov000_0221c3f8, 0, 0, 0);
    return 1;
}
