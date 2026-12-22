/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_02001710(void *arg0) {
    s32 var_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 0x1C);
    if (temp_r1 == NULL) {
        return arg0;
    }
    var_r0 = M2C_FIELD(arg0, s32 *, 4) & 0x400;
    if (var_r0 != 0) {
        var_r0                       = M2C_FIELD(temp_r1, s32 *, 4) | 0x20;
        M2C_FIELD(temp_r1, s32 *, 4) = var_r0;
    }
    return (void *) var_r0;
}
