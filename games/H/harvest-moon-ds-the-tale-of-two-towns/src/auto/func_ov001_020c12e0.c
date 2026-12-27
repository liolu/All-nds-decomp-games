/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_ov001_020f80ec();               /* extern */
M2C_UNK func_ov001_020f810c();                    /* extern */
extern M2C_UNK data_ov001_02171738;

void func_ov001_020c12e0(void) {
    func_ov001_020f80ec(1);
    func_ov001_020f810c((u8) M2C_FIELD(M2C_FIELD(&data_ov001_02171738, void **, 0x18), u16 *, 2));
}
