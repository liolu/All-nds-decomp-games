/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020f8568();                          /* extern */

s32 func_ov001_0213f500(void) {
    if (func_ov001_020f8568() == 0x4F1) {
        return 1;
    }
    return 0;
}
