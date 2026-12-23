/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02023dd0();                      /* extern */
M2C_UNK func_02037938();                    /* extern */
s32 func_02039fc4();             /* extern */
s32 func_020cb94c();                          /* extern */
extern M2C_UNK data_0211f3e0;

void func_02023e24(void *arg0) {
    s32 temp_r4;

    temp_r4 = func_02039fc4(M2C_FIELD(arg0, s32 *, 0x70), &data_0211f3e0, 0);
    func_02037938(temp_r4, func_020cb94c(arg0));
    if (func_020cb94c(arg0) != 0) {
        func_02023dd0(arg0);
    }
}
