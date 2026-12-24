/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c183c();              /* extern */
M2C_UNK func_ov091_02223e5c();                   /* extern */
M2C_UNK func_ov091_02223e98();                   /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov091_02223e34(s32 arg0) {
    func_ov091_02223e5c(arg0 + 0x3A8);
    func_ov091_02223e98(arg0 + 0x300);
    func_020c183c(&data_021ebfe9, 0xF);
}
