/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02001d60();                        /* extern */

void *func_02055398(void *arg0) {
    s32 var_r0;
    void *var_r4;

    var_r4 = M2C_FIELD(arg0, void **, 0x1C);
    if (var_r4 == NULL) {
        return arg0;
    }
    do {
        var_r0 = M2C_FIELD(var_r4, s32 *, 0x28);
        if (var_r0 != 0) {
            var_r0 = M2C_FIELD(var_r4, s32 *, 4) & 1;
            if (var_r0 == 0) {
                var_r0 = (s32) func_02001d60(var_r4 + 0x28);
            }
        }
        var_r4 = M2C_FIELD(var_r4, void **, 0x24);
    } while (var_r4 != NULL);
    return (void *) var_r0;
}
