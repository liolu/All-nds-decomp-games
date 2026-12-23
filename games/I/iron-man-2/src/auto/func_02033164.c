/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02164558();        /* extern */
extern M2C_UNK data_021ab584;
extern M2C_UNK data_021ab5b8;
extern M2C_UNK data_021ab638;

M2C_UNK *func_02033164(void) {
    if (!(8 & M2C_FIELD(&data_021ab5b8, s32 *, 0x7C))) {
        func_02164558(&data_021ab584, &data_021ab638);
        M2C_FIELD(&data_021ab5b8, s32 *, 0x7C) = (s32) (8 | M2C_FIELD(&data_021ab5b8, s32 *, 0x7C));
    }
    return &data_021ab638;
}
