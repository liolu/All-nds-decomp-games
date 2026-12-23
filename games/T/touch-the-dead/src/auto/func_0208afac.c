/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_0208af64();                                /* extern */
s32 func_0208af88();                                /* extern */

s32 func_0208afac(void) {
    s32 temp_r4;

    temp_r4 = func_0208af64();
    return (0x100 - temp_r4) - func_0208af88();
}
