/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020adbcc;
extern M2C_UNK data_020adbdc;

s32 func_020015d4(void *arg0) {
    M2C_FIELD(M2C_FIELD(arg0, void **, 0x7C), s32 *, 0xD4) =
        (s32) M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_020adbdc + (M2C_FIELD(&data_020adbcc, s32 *, 4) * 4))), s32 *, 0xCC);
    return 0;
}
