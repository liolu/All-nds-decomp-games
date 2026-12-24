#include "m2c.h"

M2C_UNK func_020079f4();                   /* extern */
M2C_UNK func_020973c8();                   /* extern */
M2C_UNK func_020989ec();                   /* extern */
M2C_UNK func_0209a0d0();                   /* extern */
M2C_UNK func_020bef74();                            /* extern */
extern M2C_UNK data_020ea210;
extern M2C_UNK data_020fda08;
extern M2C_UNK data_021046b8;
extern M2C_UNK data_0211018c;

s32 func_0200ced0(void) {
    func_0209a0d0(&data_020ea210);
    func_020bef74();
    func_020079f4(&data_020fda08);
    func_020989ec(&data_0211018c);
    func_020973c8(&data_021046b8);
    return 3;
}
