/* compiler: 1.2/sp4 */
#include "m2c.h"

M2C_UNK func_01ff9fc4();            /* extern */
M2C_UNK func_020148e4(); /* extern */
extern M2C_UNK data_020b6f90;
extern u16 data_020e06d0;
extern u16 data_02133bb4;
extern s32 data_02133bb8;
extern s32 data_02133bc4;
extern M2C_UNK data_02133bc8;

void func_020655f8(s32 arg0, void *arg1) {
    s32 temp_r2;

    if (arg1 == NULL) {
        return;
    }
    M2C_FIELD(&data_02133bc8, s32 *, 0) = (s32) M2C_FIELD(arg1, s32 *, 0xC4);
    temp_r2                             = M2C_FIELD(arg1, s32 *, 0xC0);
    M2C_FIELD(&data_02133bc8, s32 *, 4) = temp_r2;
    if (data_020e06d0 == 0) {
        return;
    }
    if (data_02133bb8 == 0) {
        return;
    }
    if (temp_r2 != data_02133bc4) {
        return;
    }
    func_020148e4(1, 1, &data_020b6f90, 0x14);
    func_01ff9fc4(data_02133bb8, arg1, data_020e06d0);
    data_02133bb4 += 1;
}
