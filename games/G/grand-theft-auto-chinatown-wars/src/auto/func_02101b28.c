/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02101898();                         /* extern */

void func_02101b28(s32 arg0, void *arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg1, s32 *, 4);
    if ((temp_r1 != 0x603) && (temp_r1 != 0x901) && (temp_r1 != 0xB01)) {
        func_02101898(3);
    }
}
