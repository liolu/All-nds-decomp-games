/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02089230();                            /* extern */
s32 func_020a8b64();                       /* extern */
extern s16 data_021c2cc8;
extern s16 data_021c2cdc;
extern s32 data_021c2cfc;
extern M2C_UNK func_02088e10;

s32 func_02089040(void) {
    if ((u32) (data_021c2cfc - 4) <= 2U) {
        return 1;
    }
    if (func_020a8b64(&func_02088e10) != 2) {
        func_02089230();
        return 0;
    }
    data_021c2cdc = 0;
    data_021c2cc8 = 1;
    return 1;
}
