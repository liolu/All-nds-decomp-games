/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0200f154();                   /* extern */
M2C_UNK func_0200f1a0();                   /* extern */
extern M2C_UNK func_0205725c;

void func_02057900(s32 arg0, s32 arg1) {
    if (arg1 != 0) {
        func_0200f154(&func_0205725c);
        return;
    }
    func_0200f1a0(&func_0205725c);
}
