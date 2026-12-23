/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020aee94();         /* extern */
M2C_UNK func_020af218();                            /* extern */
extern M2C_UNK data_020f332c;
extern M2C_UNK func_020af20c;

s32 func_020aeee0(M2C_UNK arg0) {
    s32 temp_r0;

    temp_r0                                = func_020aee94(arg0, &func_020af20c, 0);
    M2C_FIELD(&data_020f332c, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_020af218();
    }
    return M2C_FIELD(&data_020f332c, s32 *, 0x24);
}
