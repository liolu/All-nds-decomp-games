/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a4c94(s32, s16);                    /* extern */
extern M2C_UNK data_020d6700;

void func_02070e40(void) {
    M2C_FIELD(&data_020d6700, s16 *, 0)  = -0x10;
    M2C_FIELD(&data_020d6700, s16 *, 2)  = -0x10;
    M2C_FIELD(&data_020d6700, s16 *, 4)  = 1;
    M2C_FIELD(&data_020d6700, s16 *, 6)  = 1;
    M2C_FIELD(&data_020d6700, s8 *, 8)   = 1;
    M2C_FIELD(&data_020d6700, s8 *, 9)   = 1;
    M2C_FIELD(&data_020d6700, s8 *, 0xA) = 0;
    M2C_FIELD(&data_020d6700, s8 *, 0xB) = 0;
    func_020a4c94(0x0400006C, M2C_FIELD(&data_020d6700, s16 *, 0));
    func_020a4c94(0x0400106C, M2C_FIELD(&data_020d6700, s16 *, 2));
}
