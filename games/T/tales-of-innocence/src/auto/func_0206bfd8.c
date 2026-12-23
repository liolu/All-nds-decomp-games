/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013fb8();                                /* extern */
M2C_UNK func_0201e9c8(); /* extern */
M2C_UNK func_0201ed78();     /* extern */
extern M2C_UNK data_020a4334;
extern M2C_UNK data_020a4344;

void func_0206bfd8(void) {
    s32 temp_r0;

    func_02011b48();
    func_02011b74();
    temp_r0 = func_02013fb8();
    func_0201ed78(temp_r0, 2, 0x13, 0x20, 8);
    func_0201e9c8(temp_r0, 0x12, 0x98, &data_020a4334, 2, 6, 1, 0, 7);
    func_0201e9c8(temp_r0, 0x12, 0xA8, &data_020a4344, 2, 6, 1, 0, 7);
}
