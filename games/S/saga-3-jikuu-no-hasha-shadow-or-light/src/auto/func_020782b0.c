/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b4b8();                      /* extern */
M2C_UNK func_0202bce0();              /* extern */
M2C_UNK func_0203fc20();                      /* extern */

s32 func_020782b0(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x1EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F4) = 0;
    func_0202bce0(arg0 + 0x1F8, arg0 + 0x1EC);
    func_0202b4b8(arg0 + 0x204);
    func_0202b4b8(arg0 + 0x210);
    func_0202b4b8(arg0 + 0x224);
    func_0203fc20(arg0 + 0x1E8);
    func_0202b4b8(arg0 + 0x360);
    M2C_FIELD(arg0, s32 *, 0x384) = -1;
    M2C_FIELD(arg0, s32 *, 0x388) = -1;
    return 1;
}
