#include "m2c.h"

s32 func_020989ec();                       /* extern */
M2C_UNK func_020995e0();    /* extern */
extern M2C_UNK data_02104afc;
extern M2C_UNK data_021105f8;

void func_0202a108(void *arg0) {
    s32 var_r4;

    var_r4 = M2C_FIELD(arg0, s32 *, 0x18);
    if (var_r4 >= 0x12) {
        var_r4 = 0;
    }
    func_020995e0(&data_021105f8, func_020989ec(&data_02104afc), (s16) var_r4, M2C_FIELD(arg0, s16 *, 0x2A));
}
