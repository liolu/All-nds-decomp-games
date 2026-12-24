/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s16 func_0209c828();                                /* extern */
M2C_UNK func_0209ccf0();                            /* extern */
extern void *data_020e923c;

s16 func_0209c7a4(s32 arg0, s32 arg1) {
    s32 var_r0;

    if (data_020e923c == NULL) {
        return -2;
    }
    if (arg0 == 0) {
        return -2;
    }
    if (arg1 == 0) {
        func_0209ccf0();
        var_r0 = M2C_FIELD(data_020e923c, s32 *, 0x31F9C);
        if (var_r0 == 0) {
            var_r0 = -7;
        }
        return (s16) var_r0;
    }
    return func_0209c828();
}
