/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020515b8(); /* extern */
M2C_UNK func_02062324();              /* extern */
M2C_UNK func_020690ac();                         /* extern */
M2C_UNK func_0209ad90();              /* extern */
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e1b3c;
extern M2C_UNK data_021eb1d4;

void func_ov143_02234f00(void) {
    if ((u32) M2C_FIELD(&data_021e1b3c, u32 *, 0x40) <= 1U) {
        func_020515b8(&data_021e1a3c, 8, 0, 0, 0, 0);
        return;
    }
    M2C_FIELD(&data_02178a20, s8 *, 0xC) = 0;
    func_0209ad90(&data_021eb1d4, 3);
    func_020690ac(1);
    func_02062324(&data_021e1a48, 1);
    func_020515b8(&data_021e1a3c, 0x1B, 0, 0, 0, 0);
}
