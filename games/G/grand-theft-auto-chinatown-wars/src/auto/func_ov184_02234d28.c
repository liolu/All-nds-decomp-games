/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001498();              /* extern */
M2C_UNK func_02054800();                            /* extern */
extern M2C_UNK data_027e0154;

s32 func_ov184_02234d28(s32 arg0) {
    func_02054800();
    func_02001498(&data_027e0154, arg0);
    return arg0;
}
