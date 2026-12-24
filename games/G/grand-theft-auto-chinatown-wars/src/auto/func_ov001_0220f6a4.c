/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02206ee4();             /* extern */
M2C_UNK func_ov001_02206f24();            /* extern */
s32 func_ov001_02206f4c();                          /* extern */
extern u8 data_ov001_0221d900;
extern M2C_UNK func_ov001_0220740c;
extern M2C_UNK func_ov001_0220f5fc;

void func_ov001_0220f6a4(void) {
    s32 sp0;
    s32 temp_r0;

    data_ov001_0221d900 += 1;
    if ((u32) data_ov001_0221d900 >= 0xB4U) {
        func_ov001_02206f24(0, &sp0);
        temp_r0 = func_ov001_02206f4c();
        if ((temp_r0 != 0) && (temp_r0 == 1) && (sp0 != 0)) {
            func_ov001_02206ee4(&func_ov001_0220740c);
            return;
        }
        func_ov001_02206ee4(&func_ov001_0220f5fc);
    }
}
