#include "m2c.h"

M2C_UNK func_01ff83b0();                /* extern */
M2C_UNK func_01ff8fa8();                 /* extern */
s32 func_0205a0ec();                                /* extern */
M2C_UNK func_02065fbc();                            /* extern */
extern void *data_0226b94c;

void func_02065fc0(void) {
    void *temp_r4;

    func_01ff83b0(func_0205a0ec(), 1);
    temp_r4 = M2C_FIELD(data_0226b94c, void **, 4);
    func_01ff8fa8(func_0205a0ec(), M2C_FIELD(temp_r4, u8 *, 0), M2C_FIELD(temp_r4, u8 *, 1));
    func_02065fbc();
}
