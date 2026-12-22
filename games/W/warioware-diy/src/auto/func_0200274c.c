/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

s32 func_02002700();                                /* extern */
M2C_UNK func_02002718();                            /* extern */
M2C_UNK func_02087ef8();                /* extern */
extern s32 data_020c88a0;

void func_0200274c(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_02002700();
    func_02087ef8(data_020c88a0, arg0);
    if (temp_r4 == 0) {
        return;
    }
    func_02002718();
}
