/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020766ac();         /* extern */
M2C_UNK func_020931c8();              /* extern */
extern M2C_UNK data_020ca3db;

void func_02076628(s32 arg0, s32 arg1) {
    func_020931c8(&data_020ca3db, arg0);
    func_020766ac(&data_020ca3db, arg1, 1);
}
