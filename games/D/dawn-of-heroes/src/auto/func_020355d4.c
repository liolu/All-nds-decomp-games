/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02035670();                    /* extern */
M2C_UNK func_0203569c();         /* extern */
M2C_UNK func_020357ac();         /* extern */
M2C_UNK func_020357f8();         /* extern */
M2C_UNK func_020358a0();                         /* extern */
M2C_UNK func_0204d114();                         /* extern */
M2C_UNK func_020522c4(); /* extern */
extern s32 data_020a8608;
extern M2C_UNK data_020c3ca8;
extern M2C_UNK func_02035568;
extern M2C_UNK func_020355c0;

s32 func_020355d4(s32 arg0) {
    func_0204d114(arg0 + 0x110);
    func_02035670(arg0 + 0x160, data_020a8608 + 0x10);
    func_020522c4(arg0 + 0x17C, 7, 0xC, &func_02035568, &func_020355c0);
    func_020522c4(arg0 + 0x1D4, 0x10, 0xC, &func_02035568, &func_020355c0);
    func_0203569c(arg0 + 0x29C, &data_020c3ca8, 0x20);
    func_020357ac(arg0 + 0x2F8, &data_020c3ca8, 0x10);
    func_020357f8(arg0 + 0x308, &data_020c3ca8, 0x10);
    func_020357f8(arg0 + 0x314, &data_020c3ca8, 0x10);
    func_020358a0(arg0);
    return arg0;
}
