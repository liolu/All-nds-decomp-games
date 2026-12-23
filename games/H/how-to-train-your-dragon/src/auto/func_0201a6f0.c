/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02048020();                         /* extern */
M2C_UNK func_020480e8();              /* extern */
extern M2C_UNK data_020d65a0;

s32 func_0201a6f0(s32 arg0) {
    func_020480e8(arg0, &data_020d65a0);
    func_02048020(arg0 + 4);
    return arg0;
}
