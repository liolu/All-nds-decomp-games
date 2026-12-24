/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();
s32 func_02006eb0();
extern s32 data_020d6598;
extern s32 data_020d659c;
extern s32 data_020d65b4;

s32 func_02008474(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02006e9c();
    if (data_020d659c == 0) {
        var_r4 = data_020d6598;
    } else {
        var_r4 = data_020d65b4;
    }
    func_02006eb0(temp_r0);
    return var_r4;
}
