#include "m2c.h"

M2C_UNK func_0205f914();                            /* extern */
M2C_UNK func_ov002_02171b20();                /* extern */
M2C_UNK func_ov002_02172558(); /* extern */
s32 func_ov002_02172ac0();                    /* extern */

void func_ov002_02170eb4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x6C) = arg1;
    if (M2C_FIELD(arg0, s32 *, 0x68) != 0) {
        func_0205f914();
    }
    func_ov002_02171b20(arg0);
    func_ov002_02172558(arg0 + 0x70, func_ov002_02172ac0(arg0 + 0x70), M2C_FIELD(arg0, s32 *, 0x50), 0x3C, 1);
}
