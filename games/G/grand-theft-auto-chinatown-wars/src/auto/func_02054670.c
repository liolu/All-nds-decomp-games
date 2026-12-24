/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02060878();         /* extern */
M2C_UNK func_02062254();              /* extern */
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e26bc;

void func_02054670(s32 arg0, s32 arg1) {
    func_02060878(&data_021e26bc, arg1, 1);
    if (arg1 == 0) {
        func_02062254(&data_021e1a48, 0);
    }
}
