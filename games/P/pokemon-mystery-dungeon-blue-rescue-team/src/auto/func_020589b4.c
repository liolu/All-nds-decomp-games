/* compiler: 1.2/sp4 */
#include "m2c.h"

s32 func_02059184();                                /* extern */
extern u16 data_020b2eb8;
extern u16 data_020b2ee0;
extern M2C_UNK data_020e04a4;
extern void *data_020e0658;

void func_020589b4(void) {
    M2C_FIELD(data_020e0658, s32 *, 0x14)      = 2;
    M2C_FIELD(data_020e0658, M2C_UNK **, 0x18) = &data_020e04a4;
    M2C_FIELD(data_020e0658, s16 *, 0x20)      = 0x76D;
    M2C_FIELD(data_020e0658, s32 *, 0x1C)      = 2;
    if (func_02059184() != 0) {
        M2C_FIELD(data_020e0658, s32 *, 0x1C) = -1;
        M2C_FIELD(data_020e0658, s32 *, 0x14) = 1;
    }
    M2C_FIELD(data_020e0658, M2C_UNK **, 0x24) = &data_020e04a4;
    M2C_FIELD(data_020e0658, u16 *, 0x2C)      = (u16) data_020b2ee0;
    M2C_FIELD(data_020e0658, s32 *, 0x28)      = 3;
    M2C_FIELD(data_020e0658, M2C_UNK **, 0x30) = &data_020e04a4;
    M2C_FIELD(data_020e0658, u16 *, 0x38)      = (u16) data_020b2eb8;
    M2C_FIELD(data_020e0658, s32 *, 0x34)      = 1;
    M2C_FIELD(data_020e0658, s32 *, 0x3C)      = 0;
    M2C_FIELD(data_020e0658, s16 *, 0x44)      = 0;
    M2C_FIELD(data_020e0658, s32 *, 0x40)      = 1;
}
