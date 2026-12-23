/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013fb8();                                /* extern */
M2C_UNK func_0201e9c8(); /* extern */
M2C_UNK func_0201ed78();     /* extern */
extern M2C_UNK data_0207e7b0;
extern M2C_UNK data_0209381c;
extern M2C_UNK data_02093828;

void func_0203f30c(s32 arg0) {
    M2C_UNK *var_r3;
    s32 temp_r0;

    func_02011b48();
    func_02011b74();
    temp_r0 = func_02013fb8();
    func_0201ed78(temp_r0, 0, 2, 0x20, 6);
    func_0201e9c8(temp_r0, 8, 0x18, &data_0209381c, 2, 6, 1, 0, 7);
    if (arg0 != 0) {
        var_r3 = *((M2C_UNK *) ((s8 *) &data_0207e7b0 + (arg0 * 0x10)));
    } else {
        var_r3 = &data_02093828;
    }
    func_0201e9c8(temp_r0, 0x46, 0x18, var_r3, 2, 6, 1, 0, 7);
}
