/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212ddb4();                                /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
s32 func_ov001_02200224();                          /* extern */
extern M2C_UNK data_ov001_0221c260;

s32 func_ov001_02200434(void) {
    s32 temp_r4;

    temp_r4 = func_021366d4();
    if (M2C_FIELD(&data_ov001_0221c260, s32 *, 0x18) == 3) {
        if (func_0212ddb4() != 3) {
            func_021366e8(temp_r4);
            return 0;
        }
        M2C_FIELD(&data_ov001_0221c260, s32 *, 0x18) = 2;
        func_021366e8(temp_r4);
        return 1;
    }
    if (func_ov001_02200224() == 1) {
        M2C_FIELD(&data_ov001_0221c260, s32 *, 0x18) = 2;
        func_021366e8(temp_r4);
        return 1;
    }
    func_021366e8(temp_r4);
    return 0;
}
