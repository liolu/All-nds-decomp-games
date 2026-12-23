/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020e06a4();                                /* extern */
s32 *func_020e47bc();                       /* extern */
M2C_UNK func_02115554();             /* extern */
extern M2C_UNK data_0215fd38;

s32 func_020e08d8(s32 arg0) {
    s32 *temp_r0;

    M2C_FIELD(&data_0215fd38, s32 **, 4) = func_020e47bc(1, func_020e06a4());
    temp_r0                              = func_020e47bc(1, 0x790);
    M2C_FIELD(&data_0215fd38, s32 **, 0) = temp_r0;
    func_02115554(temp_r0, 0, 0x790);
    *M2C_FIELD(&data_0215fd38, s32 **, 0) = arg0;
    M2C_FIELD(&data_0215fd38, s32 *, 8)   = 0;
    return 1;
}
