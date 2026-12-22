/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020cdb40();     /* extern */
M2C_UNK func_020cdf60();                /* extern */
M2C_UNK func_020cf61c();       /* extern */
s32 func_020d14f0();           /* extern */
s32 func_020d6670();                                /* extern */
extern M2C_UNK data_02118368;

s32 func_020d6774(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r0;
    s32 temp_r4;

    temp_r0 = func_020d6670();
    if (temp_r0 == 0) {
        return 8;
    }
    func_020cf61c(arg0, temp_r0, arg1);
    func_020cdf60(temp_r0, arg1);
    temp_r4 = func_020d14f0(0xA, temp_r0, 0);
    func_020cdb40(&data_02118368, temp_r0, 1);
    if (temp_r4 < 0) {
        return 8;
    }
    return 2;
}
