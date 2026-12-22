/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_0204dcf8();                /* extern */
extern M2C_UNK data_020c1ff8;

void func_02047004(M2C_UNK arg0) {
    void *var_r4;

    var_r4 = M2C_FIELD(&data_020c1ff8, void **, 4);
    if (var_r4 == NULL) {
        return;
    }
    do {
        func_0204dcf8(M2C_FIELD(var_r4, s32 *, 0x10), arg0);
        var_r4 = M2C_FIELD(var_r4, void **, 0);
    } while (var_r4 != NULL);
}
