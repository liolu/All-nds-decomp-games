#include "m2c.h"

s32 func_0200751c();                                /* extern */
M2C_UNK func_02007530();                         /* extern */
M2C_UNK func_02007958();                            /* extern */
M2C_UNK func_02017ff8();                            /* extern */
extern M2C_UNK data_02136c40;

void func_0201808c(void) {
    s32 temp_r4;

    temp_r4 = func_0200751c();
    if (M2C_FIELD(M2C_FIELD(&data_02136c40, void **, 0xC), s32 *, 0x1320) == 0) {
        func_02007958();
    }
    func_02017ff8();
    func_02007530(temp_r4);
}
