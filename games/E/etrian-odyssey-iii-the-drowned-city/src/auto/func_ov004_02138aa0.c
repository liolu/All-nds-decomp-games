/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_ov000_01ff9bf0();               /* extern */
M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();                    /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ff9ce4();                      /* extern */
M2C_UNK func_ov000_01ffa098(); /* extern */
void *func_ov004_02136d78();                        /* extern */

void func_ov004_02138aa0(void) {
    void *temp_r5;

    temp_r5 = func_ov004_02136d78();
    func_ov000_01ff9bf0(0);
    func_ov000_01ff9c98();
    func_ov000_01ff9c40(M2C_FIELD(temp_r5, u8 *, 0x115));
    func_ov000_01ffa098(0, 0, 0x100, 0xC0, 0x3D);
    func_ov000_01ff9c40(0x1FU);
    func_ov000_01ff9ce4();
    func_ov000_01ff9c0c();
}
