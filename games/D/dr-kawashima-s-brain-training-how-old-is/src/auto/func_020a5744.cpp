/* compiler: 1.2/sp3 */
#include "m2c.h"
extern "C" {
s8 *func_020a5744(s8 *arg0, s8 *arg1) {
    s8 *temp_ip;
    s8 *temp_r3;
    s8 *var_r0;
    s8 *var_r1;
    s8 temp_r2;

    var_r0  = (s8 *) (arg0);
    var_r1  = (s8 *) (arg1);
    temp_ip = (s8 *) (var_r0);
    if (*var_r0 != 0) {
        do {
            var_r0 += 1;
        } while (*var_r0 != 0);
    }
    do {
        temp_r2 = (s8) (*var_r1);
        var_r1 += 1;
        temp_r3 = (s8 *) (var_r0);
        *var_r0 = temp_r2;
        var_r0 += 1;
    } while (*temp_r3 != 0);
    return (s8 *) (temp_ip);
}
}
