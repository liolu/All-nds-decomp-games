/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02003980();               /* extern */
extern s32 data_02157fc8;

void func_0208c90c(void *arg0, s32 arg1) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x30);
    if (temp_r1 != 0x7FFFFFFF) {
        func_02003980(data_02157fc8, temp_r1, 0);
        M2C_FIELD(arg0, s32 *, 0x30) = 0x7FFFFFFF;
    }
    M2C_FIELD(arg0, s32 *, 0x30) = arg1;
}
