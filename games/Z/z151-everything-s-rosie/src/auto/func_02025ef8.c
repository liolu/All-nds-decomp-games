/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02020c38();                         /* extern */
s32 func_02023f48();                                /* extern */
M2C_UNK func_020242b8();                         /* extern */
extern s32 data_0207ba24;
extern M2C_UNK data_027e0000;

void func_02025ef8(void) {
    s32 var_r0;

    if (data_0207ba24 == 0) {
        var_r0 = func_02020c38(0x1F0);
        if (var_r0 != 0) {
            var_r0 = func_02023f48();
        }
        data_0207ba24 = var_r0;
    }
    func_020242b8(data_0207ba24);
    M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) = (s32) (M2C_FIELD(&data_027e0000, s32 *, 0x3FF8) | 1);
}
