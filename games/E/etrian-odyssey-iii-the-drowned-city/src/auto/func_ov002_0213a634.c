/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_0201c230();                       /* extern */
s32 func_0201c250();                         /* extern */
s32 func_0203e980();                                /* extern */

s32 func_ov002_0213a634(void) {
    if (func_0203e980() != 2) {
        return 0;
    }
    if ((func_0201c250(1) != 0) && (M2C_FIELD(func_0201c230(1), s16 *, 8) == 0)) {
        return 0;
    }
    return 1;
}
