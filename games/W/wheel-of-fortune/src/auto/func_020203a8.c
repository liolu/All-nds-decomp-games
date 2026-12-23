/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02020354();                      /* extern */
M2C_UNK func_020333b4();                    /* extern */
s32 func_02042610();             /* extern */
s32 func_020958ac();                          /* extern */
extern M2C_UNK data_020c9724;

void func_020203a8(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02042610(M2C_FIELD(arg0, s32 *, 0x70), &data_020c9724, 0);
    func_020333b4(temp_r4, func_020958ac(arg0));
    if (func_020958ac(arg0) != 0) {
        func_02020354(arg0);
    }
}
