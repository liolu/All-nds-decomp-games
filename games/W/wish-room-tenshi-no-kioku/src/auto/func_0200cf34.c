#include "m2c.h"

M2C_UNK func_020079dc();                   /* extern */
M2C_UNK func_020973d0();                   /* extern */
M2C_UNK func_020989f4();                   /* extern */
M2C_UNK func_0209a0d8();                   /* extern */
M2C_UNK func_020bf260();                            /* extern */
extern M2C_UNK data_020ea3f0;
extern M2C_UNK data_020fdf08;
extern M2C_UNK data_02104738;
extern M2C_UNK data_0211020c;

s32 func_0200cf34(void) {
    func_0209a0d8(&data_020ea3f0);
    func_020bf260();
    func_020079dc(&data_020fdf08);
    func_020989f4(&data_0211020c);
    func_020973d0(&data_02104738);
    return 3;
}
