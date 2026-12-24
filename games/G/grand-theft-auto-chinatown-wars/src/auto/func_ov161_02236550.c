/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov161_02236e00;

s32 func_ov161_02236550(void *arg0) {
    if (*(u8 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0xB8) +
                 (M2C_FIELD(&data_ov161_02236e00, s32 *, 8) + (M2C_FIELD(&data_ov161_02236e00, s32 *, 4) << 7))) == 0x38) {
        return 1;
    }
    return 0;
}
