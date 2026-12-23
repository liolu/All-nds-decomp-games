/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02012eac(); /* extern */
M2C_UNK func_020130b0();                      /* extern */
M2C_UNK func_020134e8();                      /* extern */
M2C_UNK func_0201bd00();                 /* extern */
extern M2C_UNK func_02026e8c;

void func_0202641c(void *arg0, s32 arg1) {
    func_02012eac(arg0, &func_02026e8c, arg0, arg0 + 0x10C0, 0x1000, arg1);
    func_0201bd00(arg0 + 0x10E0, 0);
    func_020134e8(arg0 + 0x10C8);
    M2C_FIELD(arg0, s32 *, 0x10C4) = 0;
    M2C_FIELD(arg0, s32 *, 0x10C0) = 0;
    func_020130b0(arg0);
}
