/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02020750();                         /* extern */
M2C_UNK func_02020804();              /* extern */
extern M2C_UNK data_02132054;

s32 func_02010ae8(s32 arg0) {
    func_02020804(arg0, &data_02132054);
    func_02020750(arg0 + 4);
    return arg0;
}
