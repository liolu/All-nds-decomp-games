/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200c828();                             /* extern */
s32 func_0200c84c();                             /* extern */
s32 func_0202fb8c();                             /* extern */
extern s32 data_020c2e34;
extern s32 data_027e00c0;

s32 func_020300b0(void) {
    if ((func_0202fb8c(1) != 0) || (data_020c2e34 == 0x14) || (func_0200c828(data_027e00c0) != 0) ||
        (func_0200c84c(data_027e00c0) != 0)) {
        return 1;
    }
    return 0;
}
