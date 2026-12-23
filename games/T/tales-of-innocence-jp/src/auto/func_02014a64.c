/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010800();    /* extern */
M2C_UNK func_0206c410();                         /* extern */
extern M2C_UNK func_02014974;

s32 func_02014a64(s32 arg0) {
    func_02010800(arg0 + 0xC, 4, 0xD8, &func_02014974);
    func_0206c410(arg0);
    return arg0;
}
