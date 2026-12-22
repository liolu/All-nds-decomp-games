/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02059074();                         /* extern */

void *func_0205c060(u32 arg0) {
    u32 var_r5;

    var_r5 = arg0;
    do {
        func_02059074(var_r5);
        var_r5 += 0xA;
    } while (var_r5 < (u32) (arg0 + 0x28));
    M2C_FIELD(arg0, s8 *, 0x29) = 1;
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
    M2C_FIELD(arg0, s8 *, 0x2A) = 0;
    return (void *) arg0;
}
