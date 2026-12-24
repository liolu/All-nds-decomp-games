/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02006e9c();
s32 func_02006eb0();
extern s32 data_020d659c;
extern s32 data_020d65a0;

s32 func_020086e0(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_02006e9c();
    if (data_020d65a0 == 0) {
        data_020d65a0 = arg0;
        data_020d659c = arg0;
    } else {
        *(M2C_UNK *) data_020d65a0 = arg0;
        data_020d65a0              = arg0;
    }
    *(M2C_UNK *) arg0 = 0;
    return func_02006eb0(temp_r0);
}
