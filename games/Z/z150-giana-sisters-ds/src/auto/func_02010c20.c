/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200ef78();                         /* extern */
M2C_UNK func_02010254();                         /* extern */
M2C_UNK func_02010be0();                      /* extern */
M2C_UNK func_02010d68();                 /* extern */
M2C_UNK func_02010dbc();                      /* extern */
M2C_UNK func_0202e8ec();                         /* extern */
M2C_UNK func_02050b14();                         /* extern */
M2C_UNK func_02050b64();              /* extern */

void *func_02010c20(void *arg0) {
    func_0200ef78(arg0 + 8);
    func_02010254(arg0 + 0x28);
    func_0202e8ec(arg0 + 0x70);
    func_02050b14(arg0 + 0x160);
    M2C_FIELD(arg0, s32 *, 4)     = 0;
    M2C_FIELD(arg0, s32 *, 0)     = 0;
    M2C_FIELD(arg0, s32 *, 0x1B8) = 1;
    M2C_FIELD(arg0, s8 *, 0x1BC)  = 1;
    M2C_FIELD(arg0, s32 *, 0x6C)  = 0;
    func_02010d68(arg0, 0x7F);
    func_02050b64(arg0 + 0x160, arg0);
    func_02010be0(arg0 + 8);
    func_02010dbc(arg0 + 0x28);
    M2C_FIELD(arg0, s32 *, 0x68) = 0xFF;
    return arg0;
}
