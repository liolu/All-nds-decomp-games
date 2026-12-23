/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201ab00();            /* extern */
void *func_0206ab28();                           /* extern */
extern s32 data_0208d2d0;
extern M2C_UNK data_020a354c;

s32 func_0201eb68(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;
    void *temp_r0;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    temp_r4                      = M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14);
    temp_r0                      = func_0206ab28(8);
    if (temp_r0 != NULL) {
        M2C_FIELD(temp_r0, M2C_UNK **, 0) = &data_020a354c;
        M2C_FIELD(temp_r0, s8 *, 4)       = 1;
    }
    func_0201ab00(data_0208d2d0, temp_r0, temp_r4);
    return 0;
}
