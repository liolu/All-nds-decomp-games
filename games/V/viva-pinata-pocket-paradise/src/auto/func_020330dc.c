/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020319a0();                            /* extern */
s32 func_02076048();               /* extern */
extern s32 data_027e0200;

void func_020330dc(M2C_UNK arg0) {
    data_027e0200 = func_02076048(arg0, 0, 0);
    func_020319a0();
}
