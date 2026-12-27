#include "m2c.h"

M2C_UNK func_02018c00();       /* extern */
M2C_UNK func_0201b39c();                /* extern */
M2C_UNK func_0201cdf8();       /* extern */
s32 func_0203c874();              /* extern */
M2C_UNK func_0203c8a4();                         /* extern */
extern M2C_UNK data_020cfe08;

void func_020442b4(void) {
    s32 temp_r0;

    temp_r0 = func_0203c874(0x600, &data_020cfe08);
    func_0201cdf8(temp_r0, 0, 0x600);
    func_0201b39c(temp_r0, 0x600);
    func_02018c00(temp_r0, 0, 0x600);
    func_0203c8a4(temp_r0);
}
