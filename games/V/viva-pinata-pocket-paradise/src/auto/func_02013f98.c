/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_0200e39c();                     /* extern */
M2C_UNK func_0201bcfc();                            /* extern */

u32 func_02013f98(void *arg0) {
    u32 var_r0;

    func_0201bcfc();
    var_r0 = M2C_FIELD(arg0, u32 *, 0x30C);
    if (var_r0 == 3) {
        var_r0 = 0x3000;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x30) < 0x3000) {
            var_r0 = (u32) (M2C_FIELD(M2C_FIELD(arg0, void **, 0x244), u8 *, 0x78) << 0x1B) >> 0x1F;
            if (var_r0 == 0) {
                var_r0 = func_0200e39c(arg0, 0xD);
            }
        }
    }
    return var_r0;
}
