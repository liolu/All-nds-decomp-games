/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
s32 *func_0203cf04();                               /* extern */
s32 func_0204a6d8();                                /* extern */
M2C_UNK func_0205b8fc();                            /* extern */
extern M2C_UNK data_020f1468;

void func_0203c7bc(void) {
    s32 temp_r4;

    if ((M2C_FIELD(&data_020f1468, s32 *, 0x10) != 0) && (func_0204a6d8() != 0)) {
        func_0205b8fc();
    }
    if (func_0203cf04() == NULL) {
        return;
    }
    temp_r4 = func_0201b55c();
    func_02035f40(temp_r4, *func_0203cf04());
}
