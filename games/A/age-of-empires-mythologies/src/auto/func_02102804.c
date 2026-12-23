/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02114230();           /* extern */
extern M2C_UNK data_021614a0;

s32 func_02102804(s32 arg0) {
    s32 sp0;

    if (func_02114230(&data_021614a0, &sp0, arg0) != 0) {
        return sp0;
    }
    return 0;
}
