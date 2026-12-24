/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02154c50;
extern M2C_UNK data_02154c90;

s32 func_02003704(void *arg0, s32 arg1) {

    if (arg1 != 0) {
        return *(s32 *) ((s8 *) &data_02154c90 + ((u32) (((s32) M2C_FIELD(arg0, u16 *, 4) >> 4) << 0x1C) >> 0x1A));
    }
    return *(s32 *) ((s8 *) &data_02154c50 + ((u32) (((s32) M2C_FIELD(arg0, u16 *, 4) >> 4) << 0x1C) >> 0x1A));
}
