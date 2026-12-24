/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f209c;

s32 func_02100b74(void) {
    if ((M2C_FIELD(&data_021f209c, void **, 4) != NULL) && (M2C_FIELD(M2C_FIELD(&data_021f209c, void **, 4), u16 *, 4) == 6)) {
        return 1;
    }
    return 0;
}
