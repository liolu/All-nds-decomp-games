/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02028dc4();           /* extern */
extern M2C_UNK data_020c2bf8;
extern M2C_UNK data_020c2bfc;
extern M2C_UNK data_020c2d78;

s32 func_0201e898(void *arg0, void *arg1) {
    if (!(0xC00 & M2C_FIELD(arg0, u16 *, 0x16)) &&
        (func_02028dc4(arg0, M2C_FIELD(arg1, s32 *, 0x18), M2C_FIELD(arg1, s32 *, 0x1C), M2C_FIELD(arg1, u16 *, 0x2A)) != 0)) {
        if ((s32) M2C_FIELD(&data_020c2d78, s32 *, 0x10) < 0x32) {
            *((M2C_UNK *) ((s8 *) &data_020c2bf8 + (M2C_FIELD(&data_020c2d78, s32 *, 0x10) * 8))) = arg0;
            *((M2C_UNK *) ((s8 *) &data_020c2bfc + (M2C_FIELD(&data_020c2d78, s32 *, 0x10) * 8))) = 0x1000;
            M2C_FIELD(&data_020c2d78, s32 *, 0x10) = (s32) (M2C_FIELD(&data_020c2d78, s32 *, 0x10) + 1);
        }
        return 1;
    }
    return 0;
}
