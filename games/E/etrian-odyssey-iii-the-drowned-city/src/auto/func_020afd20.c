/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201bbb0();                            /* extern */
s32 func_020afccc();                                /* extern */

s32 func_020afd20(void) {
    func_0201bbb0();
    if (func_020afccc() >= 0x15) {
        return 1;
    }
    return 0;
}
