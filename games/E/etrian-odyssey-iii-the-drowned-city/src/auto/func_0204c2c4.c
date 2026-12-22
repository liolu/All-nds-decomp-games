/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
M2C_UNK func_0204be1c();                            /* extern */
M2C_UNK func_0204bee4();                            /* extern */
extern M2C_UNK data_021143c0;

void func_0204c2c4(void) {
    if (M2C_FIELD(&data_021143c0, s32 *, 0x1C) == 0) {
        return;
    }
    func_0204be1c();
    func_0204bee4();
    func_02035f40(func_0201b55c(), M2C_FIELD(&data_021143c0, s32 *, 0x1C));
    M2C_FIELD(&data_021143c0, s32 *, 0x1C) = 0;
}
