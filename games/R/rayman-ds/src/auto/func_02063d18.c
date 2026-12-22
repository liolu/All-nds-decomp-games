/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020c3fc4;
extern M2C_UNK data_020c3fd0;

s32 func_02063d18(void) {
    if ((M2C_FIELD(&data_020c3fd0, u16 *, 4) != 0) && (data_020c3fc4 == 1)) {
        return 1;
    }
    return 0;
}
