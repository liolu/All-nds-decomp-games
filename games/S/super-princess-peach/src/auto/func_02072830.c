/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_0200cb74();                            /* extern */
extern M2C_UNK data_02159408;

void *func_02072830(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02159408;
    if ((M2C_FIELD(arg0, u8 *, 4) == 0) && (M2C_FIELD(arg0, s32 *, 8) != 0)) {
        func_0200cb74();
        M2C_FIELD(arg0, s32 *, 8) = 0;
    }
    return arg0;
}
