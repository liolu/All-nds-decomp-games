/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02004ae4();                      /* extern */
s32 func_02006660();                                /* extern */
M2C_UNK func_02006674();                         /* extern */

void func_0200ea08(void *arg0) {
    M2C_UNK (*temp_r5)(s32);
    s32 temp_r4;
    s32 temp_r6;

    temp_r5                   = M2C_FIELD(arg0, M2C_UNK(**)(s32), 0x4EC);
    temp_r6                   = M2C_FIELD(arg0, s32 *, 0x4F0);
    temp_r4                   = func_02006660();
    M2C_FIELD(arg0, s32 *, 4) = (s32) (M2C_FIELD(arg0, s32 *, 4) & ~0x4C);
    func_02004ae4(arg0 + 0x4F4);
    func_02006674(temp_r4);
    if (temp_r5 == NULL) {
        return;
    }
    temp_r5(temp_r6);
}
