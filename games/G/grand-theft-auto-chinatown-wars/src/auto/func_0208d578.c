/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02052f40();
extern M2C_UNK data_021e1a3c;

s32 func_0208d578(void *arg0) {
    if ((M2C_FIELD(&data_021e1a3c, s32 *, 4) != 0) && (M2C_FIELD(arg0, s32 *, 0x10) == func_02052f40((s32) &data_021e1a3c))) {
        return 1;
    }
    return 0;
}
