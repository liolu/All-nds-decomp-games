/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02011314();                      /* extern */
M2C_UNK func_02011324();                      /* extern */
M2C_UNK func_02011484();          /* extern */
M2C_UNK func_02011878();                         /* extern */
M2C_UNK func_02011980();                         /* extern */
s32 func_020119c4();                                /* extern */
M2C_UNK func_020249c0();                      /* extern */

void func_02024970(void *arg0) {
    s32 temp_r5;

    if (((s32) (M2C_FIELD(arg0, s32 *, 0x2C) << 0x1E) >> 0x1F) != 0) {
        func_02011484(M2C_FIELD(arg0, s32 *, 0x4C), 0, 1 << M2C_FIELD(arg0, s32 *, 0x48), 0);
        func_02011314(arg0 + 8);
        func_02011324(arg0 + 0x18);
        M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C) & ~2);
        temp_r5                      = func_020119c4();
        func_02011878(1);
        func_02011980(temp_r5);
    }
    func_020249c0(arg0);
}
