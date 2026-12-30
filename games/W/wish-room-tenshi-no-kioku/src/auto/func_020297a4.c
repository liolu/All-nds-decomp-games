#include "m2c.h"

s32 func_020970e0();                       /* extern */
M2C_UNK func_02097b84();    /* extern */
extern M2C_UNK data_02104738;
extern M2C_UNK data_0211020c;

void func_020297a4(void *arg0) {
    s32 var_r4;

    var_r4 = M2C_FIELD(arg0, s32 *, 0x18);
    if (var_r4 >= 0x12) {
        var_r4 = 0;
    }
    func_02097b84(&data_0211020c, func_020970e0(&data_02104738), (s16) var_r4, M2C_FIELD(arg0, s16 *, 0x2A));
}
