/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202a904();
s64 func_0202ac1c(s32 arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_0202a904(arg0, arg1);
    if (temp_r0 == 0) {
        return 0;
    }
    return (*(s64 (**)(void *))(*(s32 *)temp_r0 + 0x30))((void *) temp_r0);
}
