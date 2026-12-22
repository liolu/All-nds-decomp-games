/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_02038110(); /* extern */
extern M2C_UNK data_020c94f4;
extern M2C_UNK data_020c96dc;

void func_02038d8c(void *arg0) {
    s32 var_ip;

    if (M2C_FIELD(arg0, u8 *, 0x24C5) != 0) {
        var_ip = -2;
    } else {
        var_ip = 2;
    }
    M2C_FIELD(&data_020c94f4, s32 *, 0x1E8) = (s32) (M2C_FIELD(&data_020c94f4, s32 *, 0x1E8) + var_ip);
    func_02038110(&data_020c96dc, -0x20, 0);
}
