/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0200f1c8();                   /* extern */
M2C_UNK func_0200f1f0();                   /* extern */
extern M2C_UNK func_0205725c;

void func_0205791c(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_0200f1c8(&func_0205725c);
        return;
    }
    func_0200f1f0(&func_0205725c);
}
