/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov003_022789dc(); /* extern */
s32 func_ov003_02278ad0();                    /* extern */

s32 func_ov003_02278d08(void *arg0) {
    s32 sp0;

    if (func_ov003_022789dc(arg0, 4, M2C_FIELD(M2C_FIELD(arg0, void **, 8), s32 *, 0x44) + 7, &sp0) == 0) {
        return 0;
    }
    if (sp0 != 0) {
        return 1;
    }
    if (func_ov003_02278ad0(arg0) != 0) {
        return 1;
    }
    return 0;
}
