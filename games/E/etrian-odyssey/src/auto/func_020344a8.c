#include "m2c.h"

M2C_UNK func_0203ccb8(void *);                      /* extern */

void func_020344a8(void *arg0) {
    u32 temp_r1;
    void *var_r0;

    var_r0  = arg0;
    temp_r1 = M2C_FIELD(var_r0, u32 *, 8);
    switch (temp_r1) {
        default:
            break;
        case 0:
            var_r0 = (void *) 5;
            break;
        case 1:
            var_r0 = (void *) 6;
            break;
        case 2:
            var_r0 = (void *) 7;
            break;
        case 4:
            var_r0 = (void *) 8;
            break;
        case 3:
            var_r0 = (void *) 9;
            break;
        case 5:
            var_r0 = (void *) 0xA;
            break;
        case 6:
            var_r0 = (void *) 0xB;
            break;
    }
    func_0203ccb8(var_r0);
}
