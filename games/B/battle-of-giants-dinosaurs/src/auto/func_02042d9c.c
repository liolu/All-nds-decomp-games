/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203ebf8();                         /* extern */
s32 func_0203ffe0();                                /* extern */
M2C_UNK func_0203fff4();                         /* extern */
M2C_UNK func_0204294c();                            /* extern */
extern s32 data_020c4598;
extern s32 data_020c459c;

void func_02042d9c(void) {
    s32 temp_r4;

    temp_r4 = func_0203ffe0();
    if (data_020c4598 != 0) {
        func_0204294c();
        func_0203ebf8((u16) data_020c459c);
        data_020c4598 = 0;
    }
    func_0203fff4(temp_r4);
}
