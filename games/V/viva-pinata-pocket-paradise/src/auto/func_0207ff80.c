/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020804f8();                                /* extern */
M2C_UNK func_0208a918();                         /* extern */
extern M2C_UNK data_020cdc94;

s32 func_0207ff80(void) {
    s32 temp_r0;

    temp_r0 = func_020804f8();
    if ((temp_r0 != 0) && (M2C_FIELD(&data_020cdc94, u8 *, 3) != 0)) {
        do {
            func_0208a918(0);
        } while (M2C_FIELD(&data_020cdc94, u8 *, 3) != 0);
    }
    if ((temp_r0 != 0) && (M2C_FIELD(&data_020cdc94, s32 *, 0x28) == 2)) {
        return 1;
    }
    return 0;
}
