/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212dfb8();                   /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
M2C_UNK func_02136d30();               /* extern */
M2C_UNK func_02136e14();               /* extern */
M2C_UNK func_02136ea8();               /* extern */
s32 func_ov001_022008d4();                          /* extern */
extern M2C_UNK data_ov001_0221c2b0;

s32 func_ov001_02200af8(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;

    temp_r4                                      = func_021366d4();
    M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x58) = arg2;
    if (arg1 != 0) {
        func_02136ea8(arg1, M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x28), 0x60);
    } else {
        func_02136e14(M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x28), 0, 0x60);
    }
    func_02136d30(arg0, M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x4C), 0xC0);
    if (func_ov001_022008d4() == 1) {
        M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x2C) = 8;
        func_021366e8(temp_r4);
        return 1;
    }
    if ((M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x2C) == 3) &&
        (func_0212dfb8(M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x4C), M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x28),
                       M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x58)) == 3)) {
        M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x2C) = 8;
        func_021366e8(temp_r4);
        return 1;
    }
    func_021366e8(temp_r4);
    return 0;
}
