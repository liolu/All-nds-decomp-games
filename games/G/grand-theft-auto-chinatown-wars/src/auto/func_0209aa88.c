/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80e0();                 /* extern */
M2C_UNK func_02148bac(); /* extern */
extern M2C_UNK func_0209aa80;
extern M2C_UNK func_0209aa84;

void *func_0209aa88(void *arg0) {
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x6F0), arg0 + 0x6F0);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x6EC), arg0 + 0x6EC);
    func_01ff80e0(M2C_FIELD(arg0, s32 *, 0x6E8), arg0 + 0x6E8);
    func_02148bac(arg0 + 0x280, 0x20, 0x20, &func_0209aa84);
    func_02148bac(arg0 + 0x20, 0x12, 0x20, &func_0209aa80);
    return arg0;
}
