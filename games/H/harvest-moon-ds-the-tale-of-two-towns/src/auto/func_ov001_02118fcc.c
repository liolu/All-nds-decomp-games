/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020f8568();                          /* extern */
s32 func_ov001_0212fde0();                       /* extern */

s32 func_ov001_02118fcc(void) {
    if (func_ov001_0212fde0(0x534) != 0) {
        if ((func_ov001_020f8568() != 0x148) && (func_ov001_020f8568() != 0x149)) {
            return 1;
        }
        return 0;
    }
    return 0;
}
