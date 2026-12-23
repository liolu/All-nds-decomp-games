/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020c5bcc();        /* extern */
extern M2C_UNK data_02104064;
extern M2C_UNK data_02104098;
extern M2C_UNK data_02104118;

M2C_UNK *func_02030978(void) {
    if (!(8 & M2C_FIELD(&data_02104098, s32 *, 0x7C))) {
        func_020c5bcc(&data_02104064, &data_02104118);
        M2C_FIELD(&data_02104098, s32 *, 0x7C) = (s32) (8 | M2C_FIELD(&data_02104098, s32 *, 0x7C));
    }
    return &data_02104118;
}
