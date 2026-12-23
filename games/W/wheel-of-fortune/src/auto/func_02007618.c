/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02007408();                            /* extern */
M2C_UNK func_02007480();                            /* extern */
M2C_UNK func_0200748c();                            /* extern */
M2C_UNK func_0200751c();                   /* extern */
M2C_UNK func_02007680();                         /* extern */
M2C_UNK func_020076d8();                         /* extern */
M2C_UNK func_020a9fb4();                            /* extern */
extern M2C_UNK data_020c9540;
extern s32 data_020e6b90;

void func_02007618(void) {
    func_0200751c(&data_020c9540);
    func_02007408();
    func_02007480();
    func_0200748c();
    func_020076d8(0);
    *(u16 *) 0x04000050 |= 0x3040;
    *(u16 *) 0x04001050 |= 0x3040;
    func_02007680(0x10);
    func_020a9fb4();
    *(s32 *) 0x04001000 |= 0x10000;
    data_020e6b90 = 0;
}
