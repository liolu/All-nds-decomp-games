/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

s32 func_0200b768();                                /* extern */
s32 func_0200b790();                                /* extern */

s32 func_0200b74c(void) {
    s32 temp_r4;

    temp_r4 = func_0200b790();
    return (0x100 - temp_r4) - func_0200b768();
}
