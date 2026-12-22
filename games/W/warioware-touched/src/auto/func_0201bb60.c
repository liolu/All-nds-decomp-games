/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0200fbdc();             /* extern */
extern M2C_UNK data_02114740;

void func_0201bb60(void *arg0) {
    M2C_UNK var_r1;

    if (M2C_FIELD(arg0, u8 *, 0x11) == 0) {
        return;
    }
    if (M2C_FIELD(&data_02114740, u8 *, 0xEC) != 0) {
        var_r1 = 0x10;
    } else {
        var_r1 = 8;
    }
    func_0200fbdc(arg0 + 0x14, var_r1);
}
