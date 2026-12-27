/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02025da8();   /* extern */
M2C_UNK func_02029964();                            /* extern */
s32 func_020334d0();       /* extern */
extern s32 data_ov000_0208ed64;

void func_ov000_02086a74(M2C_UNK arg0) {
    s32 temp_r0;

    func_02025da8(arg0, 0, 0x40000);
    temp_r0             = func_020334d0(arg0, 0x40000, 0);
    data_ov000_0208ed64 = temp_r0;
    if (temp_r0 != 0) {
        return;
    }
    func_02029964();
}
