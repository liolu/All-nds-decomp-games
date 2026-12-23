/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02036054(); /* extern */
s32 func_02036250();                          /* extern */
extern M2C_UNK data_021295bc;
extern M2C_UNK func_02035ac4;

void func_02035e3c(s32 arg0, void *arg1) {
    func_02036054(arg0, arg1, func_02036250(arg1), M2C_FIELD(arg1, s32 *, 4), &func_02035ac4, &data_021295bc);
}
