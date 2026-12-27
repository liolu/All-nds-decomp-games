#include "m2c.h"

M2C_UNK func_ov008_021bfc84();               /* extern */

void func_ov008_021c0064(s32 arg0, void *arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg1, s32 *, 4);
    if ((temp_r1 != 0x603) && (temp_r1 != 0x901) && (temp_r1 != 0xB01)) {
        func_ov008_021bfc84(3);
    }
}
