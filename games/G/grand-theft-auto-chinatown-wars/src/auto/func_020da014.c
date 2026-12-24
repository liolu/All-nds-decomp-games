/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01fff78c();                            /* extern */
extern s32 data_027e02d0;

void func_020da014(s32 arg0, void *arg1) {
    s8 temp_r0;

    func_01fff78c();
    if (1 & data_027e02d0) {
        temp_r0 = M2C_FIELD(arg1, s8 *, 0x19);
        if ((s32) temp_r0 > 0) {
            M2C_FIELD(arg1, s8 *, 0x19) = (s8) (temp_r0 + 1);
        }
    }
}
