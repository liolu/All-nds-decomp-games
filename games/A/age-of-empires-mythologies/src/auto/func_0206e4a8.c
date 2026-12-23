/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02020750();                         /* extern */
M2C_UNK func_02020804();              /* extern */
extern M2C_UNK data_02133560;

s32 func_0206e4a8(s32 arg0) {
    func_02020804(arg0, &data_02133560);
    func_02020750(arg0 + 4);
    return arg0;
}
