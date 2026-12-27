#include "m2c.h"

M2C_UNK func_0212d4a8();                            /* extern */
M2C_UNK func_02131178();                            /* extern */
s32 func_021311f4(M2C_UNK *);                       /* extern */
M2C_UNK func_02131288(M2C_UNK *);                   /* extern */

void func_020b15fc(void) {
    u8 sp0[8];

    func_02131178();
    if (func_021311f4(sp0) == 0) {
        func_0212d4a8();
    }
    func_02131288(sp0);
}
