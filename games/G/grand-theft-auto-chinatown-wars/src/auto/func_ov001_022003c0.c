/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212de4c();                   /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
extern M2C_UNK data_ov001_0221c260;

s32 func_ov001_022003c0(void) {
    s32 temp_r4;

    temp_r4 = func_021366d4();
    if ((M2C_FIELD(&data_ov001_0221c260, s32 *, 0x18) == 5) && (func_0212de4c(0, 0, 0) == 3)) {
        M2C_FIELD(&data_ov001_0221c260, s32 *, 0x18) = 4;
        func_021366e8(temp_r4);
        return 1;
    }
    func_021366e8(temp_r4);
    return 0;
}
