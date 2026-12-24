/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_ov105_02228cb0();                   /* extern */
M2C_UNK func_ov105_02228cd4();              /* extern */
M2C_UNK func_ov105_02228cdc();              /* extern */
M2C_UNK func_ov105_02228ce4();   /* extern */
M2C_UNK func_ov105_02228cf8();          /* extern */

void func_ov105_02228c68(s32 arg0) {
    M2C_UNK sp0;

    func_ov105_02228cb0(arg0 + 0x20);
    func_ov105_02228cd4(arg0 + 0x20, 1);
    func_ov105_02228cdc(arg0 + 0x20, 1);
    func_02001970(&sp0, 0x1000);
    func_ov105_02228ce4(arg0 + 0x20, 0, &sp0);
    func_ov105_02228cf8(arg0 + 0x20, 1, M2C_FIELD(&sp0, u8 *, 0x10));
}
