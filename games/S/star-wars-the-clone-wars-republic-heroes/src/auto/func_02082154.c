/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ac3d4;
extern M2C_UNK data_020c4168;

void func_02082154(void) {
    if ((s32) M2C_FIELD(&data_020ac3d4, s16 *, 0) > -1) {
        *(u16 *) 0x0400006C                 = M2C_FIELD(&data_020c4168, u16 *, 0);
        M2C_FIELD(&data_020ac3d4, s16 *, 0) = -1;
    }
    if ((s32) M2C_FIELD(&data_020ac3d4, s16 *, 2) > -1) {
        *(u16 *) 0x0400106C                 = M2C_FIELD(&data_020c4168, u16 *, 2);
        M2C_FIELD(&data_020ac3d4, s16 *, 2) = -1;
    }
}
