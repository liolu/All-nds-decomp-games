#include "m2c.h"

s32 func_0201c04c();                                /* extern */
M2C_UNK func_0201c060();                         /* extern */
M2C_UNK func_0201e404();            /* extern */
s32 func_02025afc();                                /* extern */
s32 func_02025b60();                /* extern */
M2C_UNK func_02025fa0();                            /* extern */
extern M2C_UNK data_020ebf00;

s32 func_020258f0(void) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r4 = func_0201c04c();
    if (func_02025afc() != 0) {
        func_0201c060(temp_r4);
        return 3;
    }
    temp_r0 = func_02025b60(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02025fa0();
    func_0201e404(0xA, 0);
    M2C_FIELD(&data_020ebf00, s32 *, 4) = 0;
    M2C_FIELD(&data_020ebf00, s16 *, 0) = 0;
    func_0201c060(temp_r4);
    return 0;
}
