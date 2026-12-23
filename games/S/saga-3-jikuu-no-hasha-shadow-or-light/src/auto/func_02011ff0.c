/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02011fa0(); /* extern */
M2C_UNK func_02012328();                            /* extern */
extern M2C_UNK data_021361e4;
extern M2C_UNK func_0201231c;

s32 func_02011ff0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;

    temp_r0                                = func_02011fa0(arg0, arg1, &func_0201231c, 0);
    M2C_FIELD(&data_021361e4, s32 *, 0x24) = temp_r0;
    if (temp_r0 == 0) {
        func_02012328();
    }
    return M2C_FIELD(&data_021361e4, s32 *, 0x24);
}
