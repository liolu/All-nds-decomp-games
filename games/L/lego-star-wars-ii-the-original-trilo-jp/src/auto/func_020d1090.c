/* compiler: 2.0/base */
#include "m2c.h"

s32 func_020d1018();                                /* extern */
s32 func_020d1054();                                /* extern */

s32 func_020d1090(void) {
    s32 temp_r4;

    temp_r4 = func_020d1018();
    return (0x100 - temp_r4) - func_020d1054();
}
