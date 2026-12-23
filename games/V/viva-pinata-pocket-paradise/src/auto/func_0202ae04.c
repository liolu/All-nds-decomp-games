/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02082b50();                   /* extern */
M2C_UNK func_0208c088();               /* extern */
extern M2C_UNK data_020c2e0c;

void func_0202ae04(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r4;

    temp_r2                             = arg0 >> 2;
    temp_r1                             = arg1 >> 2;
    M2C_FIELD(&data_020c2e0c, s32 *, 8) = temp_r2;
    M2C_FIELD(&data_020c2e0c, s32 *, 4) = temp_r1;
    temp_r4                             = (s32) (temp_r2 * temp_r1 * 4) >> 3;
    temp_r0                             = func_02082b50(temp_r4, 4, 0x4F);
    M2C_FIELD(&data_020c2e0c, s32 *, 0) = temp_r0;
    func_0208c088(temp_r0, 0, temp_r4);
}
