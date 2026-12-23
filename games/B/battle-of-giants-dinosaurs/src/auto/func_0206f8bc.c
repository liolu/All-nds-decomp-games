/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020583b8();                        /* extern */
M2C_UNK func_02058524();               /* extern */
M2C_UNK func_02058f94();                         /* extern */
s32 func_0206b340();                        /* extern */
extern s32 data_020d1254;

void func_0206f8bc(s32 arg0) {
    if (func_020583b8(func_0206b340(data_020d1254, arg0), arg0) != 0) {
        func_02058524(func_0206b340(data_020d1254, arg0), arg0, 0);
    }
    func_02058f94(arg0);
}
