/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205d924();     /* extern */
M2C_UNK func_020ba328();                            /* extern */
extern M2C_UNK data_02100e7c;

void func_020ba2ec(u8 *arg0) {
    u8 temp_r2;

    temp_r2 = *arg0;
    if ((u32) temp_r2 < 2U) {
        func_0205d924(arg0 + 0xC, (M2C_UNK *) ((s8 *) &data_02100e7c + (temp_r2 << 5)), 0x20);
        return;
    }
    if ((u32) temp_r2 >= 7U) {
        return;
    }
    func_020ba328();
}
