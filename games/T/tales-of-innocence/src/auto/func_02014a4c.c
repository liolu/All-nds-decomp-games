/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010800();    /* extern */
extern M2C_UNK func_02014974;

s32 func_02014a4c(s32 arg0) {
    func_02010800(arg0 + 0xC, 4, 0xD8, &func_02014974);
    return arg0;
}
