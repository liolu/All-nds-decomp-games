/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0200ef50();                         /* extern */
M2C_UNK func_0203a438();                   /* extern */
s32 func_0203a53c();                       /* extern */
extern M2C_UNK data_02061a04;

void func_0200f1a0(void *arg0) {
    if (func_0203a53c(&data_02061a04) != 0) {
        func_0203a438(&data_02061a04);
    }
    func_0200ef50(M2C_FIELD(arg0, s32 *, 0x10));
}
