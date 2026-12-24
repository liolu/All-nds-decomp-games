/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0200cb9c();
s32 func_0200c930(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 var_ip;

    var_ip = 0;
    if (arg0 == 0) {
        if (arg1 == 1) {
            var_ip = 6;
        }
        if (arg1 == 0) {
            var_ip = 7;
        }
    } else if (arg0 == 1) {
        if (arg1 == 1) {
            var_ip = 4;
        }
        if (arg1 == 0) {
            var_ip = 5;
        }
    } else if (arg0 == 2) {
        if (arg1 == 1) {
            var_ip = 8;
        }
        if (arg1 == 0) {
            var_ip = 9;
        }
    }
    if (var_ip == 0) {
        return 0xFFFF;
    }
    return func_0200cb9c(var_ip, arg2, arg3);
}
