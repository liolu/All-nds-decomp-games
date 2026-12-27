#include "m2c.h"

s32 func_0204af54();                             /* extern */
M2C_UNK func_02050c18();                /* extern */
extern M2C_UNK data_0207f920;

s32 func_02050794(void) {
    s32 var_r4;

    var_r4 = func_0204af54(M2C_FIELD(M2C_FIELD(&data_0207f920, void **, 8), s32 *, 0x508));
    func_02050c18(1, var_r4);
    if (var_r4 == 2) {
        var_r4 = 0;
    }
    return var_r4;
}
