/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_ov000_01ff9bd4(); /* extern */
M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();                    /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ff9ce4();                      /* extern */
M2C_UNK func_ov000_01ffa098(); /* extern */
extern M2C_UNK data_02102378;

void func_02030368(void) {
    if (M2C_FIELD(&data_02102378, s8 *, 0xC) == 0) {
        return;
    }
    func_ov000_01ff9c40((u8) M2C_FIELD(&data_02102378, s8 *, 0xC));
    func_ov000_01ff9c98();
    func_ov000_01ff9bd4(0xFF, 0xFF, 0xFF, 0xFF);
    func_ov000_01ffa098(0, 0, 0x100, 0xC0, 0x3D);
    func_ov000_01ff9c0c();
    func_ov000_01ff9ce4();
    func_ov000_01ff9c40(0x1FU);
}
