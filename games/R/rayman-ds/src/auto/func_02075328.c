/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020cf254;
extern M2C_UNK data_020cf258;

s16 func_02075328(void) {
    if (M2C_FIELD(&data_020cf258, s16 *, 0) == 0) {
        data_020cf254 = 0x1001;
        return 0x7FFF;
    }
    return M2C_FIELD(&data_020cf258, s16 *, 2);
}
