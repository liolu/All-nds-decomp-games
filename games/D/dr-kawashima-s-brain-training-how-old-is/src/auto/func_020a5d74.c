/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0209cf20();                                /* extern */
extern s16 data_020e9de4;
extern s16 data_020e9df0;

s32 func_020a5d74(s32 arg0) {
    if ((data_020e9de4 == 0) || (data_020e9df0 != 0)) {
        return -2;
    }
    data_020e9de4 = 0;
    return func_0209cf20(arg0);
}
