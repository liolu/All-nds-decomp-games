/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void *func_ov188_0223640c(void *arg0) {
    u32 temp_r1;
    void *var_r0;

    var_r0  = arg0;
    temp_r1 = M2C_FIELD(var_r0, u32 *, 0x1A0);
    switch (temp_r1) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
            return NULL;
        case 5:
        case 6:
        case 7:
        case 8:
            return (void *) 2;
        case 9:
        case 10:
        case 11:
        case 12:
            var_r0 = (void *) 1;
        /* fallthrough */
        default:
            return var_r0;
    }
}
