/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02126eb8();                       /* extern */
M2C_UNK func_021357f0();                         /* extern */
s32 func_ov001_021ff874();                       /* extern */
extern s32 data_021f3a1c;
extern M2C_UNK data_ov001_022198a4;
extern M2C_UNK data_ov001_022198ac;

s32 func_ov001_021ff724(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(&data_ov001_022198a4, s32 *, 0x18) = func_ov001_021ff874();
    M2C_FIELD(&data_ov001_022198a4, s32 *, 0x1C) = func_ov001_021ff874(arg1);
    M2C_FIELD(&data_ov001_022198a4, s32 *, 0x20) = func_ov001_021ff874(arg2);
    if (func_02126eb8(&data_ov001_022198ac) < 0) {
        return -1;
    }
    if (data_021f3a1c == 0) {
        do {
            func_021357f0(0x64);
        } while (data_021f3a1c == 0);
    }
    return 0;
}
