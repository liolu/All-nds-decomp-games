/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020941e8();                      /* extern */

void func_020946e8(void *arg0) {
    void *var_r4;

    var_r4 = M2C_FIELD(arg0, void **, 8);
    if (var_r4 == NULL) {
        return;
    }
    do {
        func_020941e8(var_r4);
        var_r4 = M2C_FIELD(var_r4, void **, 0x14);
    } while (var_r4 != NULL);
}
