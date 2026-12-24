#include "m2c.h"

s32 func_020970d8();                       /* extern */
M2C_UNK func_02097b7c();    /* extern */
extern M2C_UNK data_021046b8;
extern M2C_UNK data_0211018c;

void func_020296c4(void *arg0) {
    s32 var_r4;

    var_r4 = M2C_FIELD(arg0, s32 *, 0x18);
    if (var_r4 >= 0x12) {
        var_r4 = 0;
    }
    func_02097b7c(&data_0211018c, func_020970d8(&data_021046b8), (s16) var_r4, M2C_FIELD(arg0, s16 *, 0x2A));
}
