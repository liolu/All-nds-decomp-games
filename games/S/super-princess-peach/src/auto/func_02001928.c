/* compiler: 1.2/sp2p3 -O4,p -lang c99 -inline on,noauto */
#include "m2c.h"

s32 func_020c8270();                                /* extern */
M2C_UNK func_020c88f4(s32);                         /* extern */
M2C_UNK func_020c8988(s32);                         /* extern */
extern M2C_UNK data_02149970;
extern M2C_UNK data_02149988;
extern M2C_UNK data_021499a4;
extern M2C_UNK (*data_0215aadc)(M2C_UNK *);
extern s32 data_0215ac5c;
extern M2C_UNK data_0215ac60;

void func_02001928(void) {
    M2C_UNK *var_r4;
    s32 temp_r0;
    s32 temp_r0_2;
    s32 var_r2;

    var_r4 = &data_0215ac60;
    data_0215aadc(&data_02149970);
    temp_r0 = data_0215ac5c & 0x80000000;
    if (temp_r0 != 0) {
        data_0215aadc(&data_02149988);
        return;
    }
    func_020c8988(temp_r0);
    temp_r0_2 = func_020c8270() & 0x60000000;
    if (temp_r0_2 != 0) {
        func_020c88f4(temp_r0_2);
    }
    var_r2 = 0;
    do {
        M2C_FIELD(var_r4, s32 *, 0) = -1;
        var_r2 += 1;
        M2C_FIELD(var_r4, s32 *, 4) = 0;
        var_r4                      = (M2C_UNK *) ((s8 *) var_r4 + 8);
    } while (var_r2 < 9);
    data_0215ac5c |= 0x80000000;
    data_0215aadc(&data_021499a4);
}
