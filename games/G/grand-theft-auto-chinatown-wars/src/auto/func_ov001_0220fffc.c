/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
M2C_UNK func_ov001_02212104();                      /* extern */
s32 func_ov001_02212130();                          /* extern */
extern s8 data_ov001_0221d90c;
extern M2C_UNK func_ov001_02210038;

void func_ov001_0220fffc(void) {
    s32 temp_r0;

    temp_r0 = func_ov001_02212130();
    if (temp_r0 != 0) {
        if (temp_r0 == 1) {
            data_ov001_0221d90c = 3;
            func_ov001_02211290(6);
            goto block_4;
        }
    } else {
        data_ov001_0221d90c = 1;
        func_ov001_02211290(7);
    block_4:
        func_ov001_02212104();
        func_ov001_02206ee4(&func_ov001_02210038);
    }
}
