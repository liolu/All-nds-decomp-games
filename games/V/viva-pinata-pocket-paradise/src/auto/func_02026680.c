/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffba00();                                /* extern */
M2C_UNK func_02076048();               /* extern */

s32 func_02026680(void *arg0) {
    func_02076048(M2C_FIELD(M2C_FIELD(arg0, void **, 0x234), s16 *, 4), 0, 0);
    if (func_01ffba00() == 0) {
        return 0;
    }
    func_02076048(M2C_FIELD(M2C_FIELD(arg0, void **, 0x234), s16 *, 6), 0, 0);
    if (func_01ffba00() != 0) {
        return 1;
    }
    return 0;
}
