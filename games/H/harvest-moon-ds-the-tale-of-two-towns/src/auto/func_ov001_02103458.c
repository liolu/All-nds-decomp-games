/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_0207e8f0();                          /* extern */
s32 func_ov001_0209aba4();                          /* extern */
s32 func_ov001_020df7b0();                          /* extern */
s32 func_ov001_020f4ee4();                          /* extern */
s32 func_ov001_0211417c();                          /* extern */

s32 func_ov001_02103458(void) {
    if ((func_ov001_0207e8f0() == 1) && (func_ov001_0209aba4() == 1) && (func_ov001_0211417c() == 1) &&
        (func_ov001_020df7b0() == 1) && (func_ov001_020f4ee4() == 0)) {
        return 1;
    }
    return 0;
}
