/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_020340d0(s32 arg0, s32 arg1) {
    s16 var_r2;
    s32 temp_ip;
    s32 var_r0;

    var_r0 = arg0;
    if (var_r0 > 5) {
        var_r0 = 5;
    }
    var_r2 = 0;
    if (var_r0 == 2) {
        return 1;
    }
    if (var_r0 == 5) {
        return 2;
    }
    if (var_r0 >= 2) {
        var_r2 = 1;
    }
    temp_ip = (var_r0 % 3);
    if ((temp_ip == 0) && (((arg1 % 3)) == 0)) {
        var_r2 += 1;
    }
    if ((temp_ip == 1) && (((arg1 % 3)) != 0)) {
        var_r2 += 1;
    }
    return (s32) var_r2;
}
