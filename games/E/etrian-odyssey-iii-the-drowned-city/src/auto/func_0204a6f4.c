/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02036278();      /* extern */
s32 func_0204b7a8();                                /* extern */
M2C_UNK func_0205bbe8();                            /* extern */
s32 func_0205f394();                                /* extern */
M2C_UNK func_0206c6e4();                     /* extern */
M2C_UNK func_02077f74();                            /* extern */
extern M2C_UNK data_021143c0;

s32 func_0204a6f4(void) {
    s32 temp_r4;
    s32 temp_r6;

    temp_r6 = func_0204b7a8();
    func_02036278(func_0201b55c(), temp_r6, 1, 0);
    temp_r4 = func_0205f394();
    func_02036278(func_0201b55c(), temp_r4, 6, temp_r6);
    M2C_FIELD(&data_021143c0, s32 *, 0xC) = temp_r6;
    func_0206c6e4(1);
    func_02077f74();
    func_0205bbe8();
    return 1;
}
