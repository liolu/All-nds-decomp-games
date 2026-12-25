/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void *func_020269dc(void **arg0, u32 arg1) {
    void *var_r3;

    var_r3 = M2C_FIELD((*arg0), void **, 0xC);
    if (var_r3 != 0) {
        do {
            if (((u32) M2C_FIELD(var_r3, u16 *, 0) <= arg1) && (arg1 <= (u32) M2C_FIELD(var_r3, u16 *, 2))) {
                return var_r3 + 8 + ((arg1 - M2C_FIELD(var_r3, u16 *, 0)) * 3);
            }
            var_r3 = M2C_FIELD(var_r3, void **, 4);
        } while (var_r3 != 0);
    }
    return (*arg0) + 4;
}
