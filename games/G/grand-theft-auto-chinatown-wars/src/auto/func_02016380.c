/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020158e8();                                /* extern */
extern M2C_UNK data_02171d6c;
extern M2C_UNK data_02171e5c;
extern M2C_UNK data_02171f4c;

void func_02016380(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x22) = arg1;
    if (func_020158e8() == -1) {
        *((M2C_UNK *) ((s8 *) &data_02171e5c + (M2C_FIELD(arg0, s16 *, 0x22) * 4))) = 0;
        *((M2C_UNK *) ((s8 *) &data_02171d6c + (M2C_FIELD(arg0, s16 *, 0x22) * 4))) = 0;
        *((M2C_UNK *) ((s8 *) &data_02171f4c + (M2C_FIELD(arg0, s16 *, 0x22) * 4))) = -1;
    }
}
