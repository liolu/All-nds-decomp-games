/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_0203fe74(void *arg0) {
    void *var_r0;

    if (M2C_FIELD(arg0, s32 *, 0xF8) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0xC) & 8) {
            var_r0 = NULL;
        } else {
            var_r0 = arg0 + 0x100 + ((1 - M2C_FIELD(arg0, s32 *, 0xFC)) << 0xE);
        }
        return var_r0;
    }
    return arg0 + 0x100 + (M2C_FIELD(arg0, s32 *, 0xFC) << 0xE);
}
