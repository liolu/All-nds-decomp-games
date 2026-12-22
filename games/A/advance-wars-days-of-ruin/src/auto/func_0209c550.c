#include "m2c.h"

s32 func_0209c550(u8 *arg0) {
    s32 var_r1;
    u8 *var_r0;
    u8 var_r2;

    var_r0 = arg0;
    var_r1 = 0x10;
    if (var_r0 == NULL) {
        return 0;
    }
    var_r2 = *var_r0;
    if (var_r2 != 0) {
        do {
            switch ((s32) var_r2) {                 /* irregular */
                case 10:
                case 13:
                    var_r1 += 0x10;
                    var_r0 += 1;
                    break;
                case 23:
                case 28:
                /* fallthrough */
                case 22:
                    var_r0 += 2;
                    break;
                default:
                    var_r0 += 1;
                    break;
            }
            var_r2 = *var_r0;
        } while (var_r2 != 0);
    }
    return var_r1;
}
