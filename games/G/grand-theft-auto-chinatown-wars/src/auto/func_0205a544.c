/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e263c;

s32 func_0205a544(void) {
    s32 var_r1;

    if (M2C_FIELD(&data_021e263c, void **, 0x18) != NULL) {
        var_r1 = 0;
        if ((M2C_FIELD(M2C_FIELD(&data_021e263c, void **, 0x18), s32 *, 0xF0) != 0) &&
            (M2C_FIELD(M2C_FIELD(&data_021e263c, void **, 0x18), s32 *, 0xF0) != 3)) {
            var_r1 = 1;
        }
        if (var_r1 != 0) {
            return 1;
        }
    }
    return 0;
}
