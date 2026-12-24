/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02203fb4();                          /* extern */
M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
extern M2C_UNK data_ov001_0221d8a0;
extern M2C_UNK func_ov001_02208fb8;

void func_ov001_02208f80(void) {
    s32 temp_r0;

    temp_r0 = func_ov001_02203fb4();
    if (temp_r0 != 0) {
        if (temp_r0 == 1) {
            M2C_FIELD(&data_ov001_0221d8a0, s8 *, 1) = 1;
            func_ov001_02211290(6);
            goto block_4;
        }
    } else {
        M2C_FIELD(&data_ov001_0221d8a0, s8 *, 1) = 0;
        func_ov001_02211290(7);
    block_4:
        func_ov001_02206ee4(&func_ov001_02208fb8);
    }
}
