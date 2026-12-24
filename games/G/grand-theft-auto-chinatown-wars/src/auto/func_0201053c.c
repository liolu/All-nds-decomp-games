/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02010264();                   /* extern */
M2C_UNK func_02010558();                            /* extern */
M2C_UNK func_02010568();                         /* extern */
extern M2C_UNK data_0217be40;

void func_0201053c(s32 arg0) {
    func_02010558();
    func_02010568(arg0);
    func_02010264(&data_0217be40);
}
