/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_02020318();                    /* extern */
s32 func_ov000_02086b28();              /* extern */
M2C_UNK func_ov003_02293444();                   /* extern */
extern s32 data_ov000_0208ed24;

void func_ov000_0207fac4(void) {
    s32 temp_r0;

    temp_r0             = func_ov000_02086b28(0x6F8, 0x20);
    data_ov000_0208ed24 = temp_r0;
    func_02020318(temp_r0 + 0x4F8, 0xA001);
    func_ov003_02293444(data_ov000_0208ed24);
}
