#include "m2c.h"

M2C_UNK func_0203ac28(); /* extern */
M2C_UNK func_0203c898();                         /* extern */
M2C_UNK func_020493d8();                         /* extern */
extern M2C_UNK func_02047664;
extern M2C_UNK func_020a3fb4;
extern M2C_UNK func_020bb07c;

s32 func_02045e2c(s32 arg0) {
    func_0203ac28(arg0 + 0xA728, 0xC, 0x10, &func_020bb07c);
    func_0203ac28(arg0 + 0xA6DC, 4, 0x10, &func_02047664);
    func_0203ac28(arg0 + 0x9FF4, 0x1A, 0x44, &func_020a3fb4);
    func_020493d8(arg0);
    func_0203c898(arg0);
    return arg0;
}
