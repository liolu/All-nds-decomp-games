/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0208d3ac();                                /* extern */
s32 func_0208d3d0();                                /* extern */

s32 func_0208d3f4(void) {
    s32 temp_r4;

    temp_r4 = func_0208d3ac();
    return (0x100 - temp_r4) - func_0208d3d0();
}
