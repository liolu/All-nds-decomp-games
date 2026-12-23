/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0202957c(); /* extern */
extern M2C_UNK data_020aaf84;
extern M2C_UNK data_020aaf90;

s32 func_02029cb0(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    func_0202957c(arg0, 1, &data_020aaf84, &data_020aaf90, M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14));
    return 0;
}
