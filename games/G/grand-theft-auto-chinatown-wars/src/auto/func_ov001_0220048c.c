/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212dfb8();                   /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
M2C_UNK func_02136d30();               /* extern */
M2C_UNK func_02136e14();               /* extern */
M2C_UNK func_02136ea8();               /* extern */
s32 func_ov001_02200224();                          /* extern */
extern M2C_UNK data_ov001_0221c260;

s32 func_ov001_0220048c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4                                     = func_021366d4();
    M2C_FIELD(&data_ov001_0221c260, s32 *, 0xC) = arg2;
    if (arg1 != 0) {
        func_02136ea8(arg1, M2C_FIELD(&data_ov001_0221c260, s32 *, 0x24), 0x50);
    } else {
        func_02136e14(M2C_FIELD(&data_ov001_0221c260, s32 *, 0x24), 0, 0x50);
    }
    func_02136d30(arg0, M2C_FIELD(&data_ov001_0221c260, s32 *, 0x20), 0xC0);
    if (func_ov001_02200224() == 1) {
        M2C_FIELD(&data_ov001_0221c260, s32 *, 0x18) = 8;
        func_021366e8(temp_r4);
        return 1;
    }
    if ((M2C_FIELD(&data_ov001_0221c260, s32 *, 0x18) == 3) &&
        (func_0212dfb8(M2C_FIELD(&data_ov001_0221c260, s32 *, 0x20), M2C_FIELD(&data_ov001_0221c260, s32 *, 0x24),
                       M2C_FIELD(&data_ov001_0221c260, s32 *, 0xC)) == 3)) {
        M2C_FIELD(&data_ov001_0221c260, s32 *, 0x18) = 8;
        func_021366e8(temp_r4);
        return 1;
    }
    func_021366e8(temp_r4);
    return 0;
}
