/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204f988();                 /* extern */
M2C_UNK func_0204fb34();           /* extern */
extern M2C_UNK func_0201339c;

void func_02013270(void *arg0, void *arg1) {
    func_0204f988(arg1, M2C_FIELD(arg0, s32 *, 0xC));
    M2C_FIELD(arg1, void **, 0x2C) = arg0;
    func_0204fb34(arg1, &func_0201339c);
}
