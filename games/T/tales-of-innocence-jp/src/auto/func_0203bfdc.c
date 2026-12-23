/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010800();    /* extern */
M2C_UNK func_0206c410();                         /* extern */
extern M2C_UNK func_02011d90;

s32 func_0203bfdc(s32 arg0) {
    func_02010800(arg0 + 4, 0x80, 0x18, &func_02011d90);
    func_0206c410(arg0);
    return arg0;
}
