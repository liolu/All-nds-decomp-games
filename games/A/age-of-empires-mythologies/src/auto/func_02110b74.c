/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0210ccec();              /* extern */
s32 func_02114e50();                                /* extern */
M2C_UNK func_02114e64();                         /* extern */
extern M2C_UNK data_0216673c;

void func_02110b74(s32 arg0) {
    s32 temp_r4;

    temp_r4 = func_02114e50();
    func_0210ccec(&data_0216673c, arg0);
    func_02114e64(temp_r4);
}
