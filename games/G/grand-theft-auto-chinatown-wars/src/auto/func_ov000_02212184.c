/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02148bac();    /* extern */
M2C_UNK func_ov000_02211778();                   /* extern */
M2C_UNK func_ov000_022117b4();                   /* extern */
M2C_UNK func_ov000_022117fc();                   /* extern */
extern M2C_UNK func_ov000_02211830;

s32 func_ov000_02212184(s32 arg0) {
    func_ov000_02211778(arg0 + 0x3568);
    func_ov000_022117fc(arg0 + 0x2F44);
    func_ov000_022117b4(arg0 + 0x2F1C);
    func_02148bac(arg0 + 0x27E4, 0xA, 0xB8, &func_ov000_02211830);
    return arg0;
}
