/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201ab00();        /* extern */
M2C_UNK **func_0206ab28();                       /* extern */
extern s32 data_0208d2d0;
extern M2C_UNK data_020a34c8;

s32 func_0201ec8c(void *arg0) {
    M2C_UNK **temp_r0;
    s32 temp_r1;
    s32 temp_r4;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    temp_r4                      = M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14);
    temp_r0                      = func_0206ab28(4);
    if (temp_r0 != NULL) {
        *temp_r0 = &data_020a34c8;
    }
    func_0201ab00(data_0208d2d0, temp_r0, temp_r4);
    return 0;
}
