/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020462a4(); /* extern */
s32 func_02046484();                          /* extern */
extern M2C_UNK data_0210e83c;
extern M2C_UNK func_02045bcc;

void func_02045fbc(s32 arg0, void *arg1) {
    func_020462a4(arg0, arg1, func_02046484(arg1), M2C_FIELD(arg1, s32 *, 4), &func_02045bcc, &data_0210e83c);
}
