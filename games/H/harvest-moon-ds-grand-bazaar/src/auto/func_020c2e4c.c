#include "m2c.h"

M2C_UNK func_020c2db8();                            /* extern */
s32 func_020c6aa8();                                /* extern */
M2C_UNK func_020c6abc();                         /* extern */
M2C_UNK func_020c6ee4();                            /* extern */
extern M2C_UNK data_02279c40;

void func_020c2e4c(void) {
    s32 temp_r4;

    temp_r4 = func_020c6aa8();
    if (M2C_FIELD(M2C_FIELD(&data_02279c40, void **, 0xC), s32 *, 0x1320) == 0) {
        func_020c6ee4();
    }
    func_020c2db8();
    func_020c6abc(temp_r4);
}
