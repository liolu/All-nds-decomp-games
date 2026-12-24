/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_020538f4();                            /* extern */

void func_ov164_02235cb0(void *arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    func_020538f4();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0xB0);
    if (temp_r0 != 0) {
        func_0200c420(temp_r0, 0);
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0xAC);
    switch (temp_r0_2) {                            /* irregular */
        case 2:
            M2C_FIELD(arg0, s8 *, 0xF0) = 0;
            return;
        case 4:
            M2C_FIELD(arg0, s8 *, 0xF0) = 0;
            return;
    }
}
