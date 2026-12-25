/* compiler: 2.0/sp2p2 */
#include "m2c.h"
extern "C" {
s32 func_02040830(...);
void func_02040840(...);
extern s32 (*data_020b63d0)();

s32 func_02040dd8(s32 *arg0) {
    s32 var_r4;

    if (data_020b63d0 != 0) {
        var_r4 = (s32) (data_020b63d0());
    } else {
        func_02040830(arg0);
        if (*arg0 != 1) {
            var_r4 = (s32) (1);
        } else {
            var_r4 = (s32) (0);
        }
        *arg0 = 1;
        func_02040840();
    }
    return (s32) (var_r4);
}
}
