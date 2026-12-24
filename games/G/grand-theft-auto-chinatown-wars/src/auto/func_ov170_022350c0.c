/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

u32 func_ov170_022350c0(void *arg0) {
    u32 var_r2;
    u32 var_r3;
    void **var_r1;

    var_r2 = 0;
    var_r3 = 0;
    if (var_r3 < M2C_FIELD(arg0, u32 *, 0xC8)) {
        var_r1 = M2C_FIELD(arg0, void ***, 0xC4);
        do {
            if (M2C_FIELD(*var_r1, u8 *, 0xB9) != 0) {
                var_r2 += 1;
            }
            var_r3 += 1;
            var_r1 = (void **) ((s8 *) var_r1 + 4);
        } while (var_r3 < M2C_FIELD(arg0, u32 *, 0xC8));
    }
    return var_r2;
}
