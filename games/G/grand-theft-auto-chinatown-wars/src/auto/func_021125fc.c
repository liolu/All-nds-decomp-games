/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02112f84();
extern s32 data_021f2b78;

s32 func_021125fc(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (data_021f2b78 != 1) {
        return 2;
    }
    if (arg0 == 0) {
        return 2;
    }
    return func_02112f84(arg0, arg1, arg2, arg3);
}
