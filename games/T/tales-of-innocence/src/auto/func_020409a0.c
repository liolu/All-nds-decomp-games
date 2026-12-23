/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b74();                            /* extern */
s32 func_02013fb8();                                /* extern */
M2C_UNK func_0201e9c8(); /* extern */
M2C_UNK func_0201ed78();     /* extern */
extern M2C_UNK data_02077e48;

void func_020409a0(s32 arg0) {
    s32 temp_r0;

    func_02011b48();
    func_02011b74();
    temp_r0 = func_02013fb8();
    func_0201ed78(temp_r0, 2, 0x12, 0x1E, 3);
    if (arg0 != 0) {
        func_0201e9c8(temp_r0, 0x18, 0x9C, *((M2C_UNK *) ((s8 *) &data_02077e48 + (arg0 * 0x1C))), 2, 6, 1, 0, 7);
    }
}
