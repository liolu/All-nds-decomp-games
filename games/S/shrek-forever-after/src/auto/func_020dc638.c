/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020dc5cc();         /* extern */
M2C_UNK func_020dd3b4();                            /* extern */
extern M2C_UNK data_02147bb4;
extern M2C_UNK func_020dd384;

s32 func_020dc638(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                             = func_020dc5cc(arg0, &func_020dd384, 0);
    M2C_FIELD(&data_02147bb4, s32 *, 8) = temp_r0;
    if (temp_r0 == 0) {
        func_020dd3b4();
    }
    return M2C_FIELD(&data_02147bb4, s32 *, 8);
}
