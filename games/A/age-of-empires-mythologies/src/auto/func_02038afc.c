/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020257a8();                             /* extern */
s32 func_02038a84();                   /* extern */
s32 func_02038b94();                   /* extern */
s32 func_02038c44();                   /* extern */

s32 func_02038afc(s32 arg0, s32 arg1, s32 arg2) {
    if ((func_020257a8(0x64) == 0) && (func_02038a84(arg0, arg1, arg2) != 0)) {
        return 1;
    }
    if (func_020257a8(0x46) != 0) {
        return func_02038c44(arg0, arg1, arg2);
    }
    return func_02038b94(arg0, arg1, arg2);
}
