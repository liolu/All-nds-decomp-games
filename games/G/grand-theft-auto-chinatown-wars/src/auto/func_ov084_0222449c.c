/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abffc();    /* extern */
extern M2C_UNK data_021ec67c;

void func_ov084_0222449c(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x28);
    if (temp_r1 != 0x1D) {
        func_020abffc(&data_021ec67c, temp_r1, M2C_FIELD(arg0, s32 *, 0x2C), 1);
    }
}
