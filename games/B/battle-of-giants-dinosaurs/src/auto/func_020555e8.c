/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020583b8();                        /* extern */
M2C_UNK func_02058524();               /* extern */
M2C_UNK func_02058f94();                         /* extern */
extern void *data_020d1254;

void func_020555e8(s32 arg0) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(data_020d1254, s32 *, 8);
    if ((temp_r0 != 0) && (func_020583b8(temp_r0, arg0) != 0)) {
        func_02058524(M2C_FIELD(data_020d1254, s32 *, 8), arg0, 0);
    }
    func_02058f94(arg0);
}
