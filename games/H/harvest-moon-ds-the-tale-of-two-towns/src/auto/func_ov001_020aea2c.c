/* compiler: dsi/1.2 */
#include "m2c.h"

M2C_UNK func_01ffa5f0();                /* extern */
M2C_UNK func_0200afcc();            /* extern */
M2C_UNK func_ov001_02097e08();                      /* extern */
M2C_UNK func_ov001_02099840();               /* extern */
s32 func_ov001_020998bc();                          /* extern */
extern void *data_ov001_02171718;

void func_ov001_020aea2c(void) {
    func_0200afcc(4, 1);
    *(s32 *) 0x04001000 &= ~0xE000;
    func_ov001_02099840(2);
    func_01ffa5f0(func_ov001_020998bc(), 2);
    func_ov001_02097e08();
    M2C_FIELD(data_ov001_02171718, s32 *, 0x88) = 1;
}
