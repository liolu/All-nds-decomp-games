/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202dbec();               /* extern */
M2C_UNK func_0204e044();                   /* extern */
s32 func_020a6ee4();                             /* extern */
s32 func_020aa4c8();                        /* extern */
extern M2C_UNK data_02117510;
extern s32 data_02148910;

s32 func_020631ec(void) {
    s32 temp_r4;

    temp_r4 = func_020aa4c8(func_020a6ee4(data_02148910), 0);
    func_0204e044(&data_02117510);
    func_0202dbec(temp_r4, 0x27CE, 0);
    return 1;
}
