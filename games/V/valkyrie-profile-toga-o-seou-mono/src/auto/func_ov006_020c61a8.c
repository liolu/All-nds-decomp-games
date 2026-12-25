/* compiler: 2.0/sp2p2 */
#include "m2c.h"

static inline void *Get0(void *base, u8 index) {
    if (index == 0) {
        return NULL;
    }
    return (void *) (((void **) ((s8 *) base + 0x38))[index]);
}

void func_ov006_020c61a8(s32 arg0) {
    s32 var_ip;
    void *var_r2;

    var_ip = 1;
    do {
        var_r2 = Get0(arg0, var_ip);
        var_ip += 1;
        if (var_r2 != 0) {
            M2C_FIELD(var_r2, s8 *, 0xE4) = 0;
        }
    } while ((s32) var_ip <= 0x18);
}
