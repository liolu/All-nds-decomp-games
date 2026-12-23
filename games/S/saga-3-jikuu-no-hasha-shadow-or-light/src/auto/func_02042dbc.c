/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_01ffa1e4();                            /* extern */
M2C_UNK func_0204d944();            /* extern */
M2C_UNK func_0204da0c();            /* extern */

void func_02042dbc(void *arg0) {
    if (((u32) (M2C_FIELD(arg0, s32 *, 0x68) << 0x1F) >> 0x1F) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x40) != 0) {
            func_01ffa1e4();
            M2C_FIELD(arg0, s32 *, 0x40) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0x68) = (s32) (M2C_FIELD(arg0, s32 *, 0x68) & ~1);
    }
    func_0204da0c(arg0 + 0x44, 0, 0);
    func_0204d944(arg0 + 0x4C, 0, 0);
    func_0204da0c(arg0 + 0x5C, 0, 0);
}
