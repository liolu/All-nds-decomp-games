/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a4c94(s32, s8);                     /* extern */
extern M2C_UNK data_020d9088;

void func_0208364c(s8 arg0, s8 arg1, s8 arg2) {
    M2C_FIELD(&data_020d9088, s8 *, 0) = arg0;
    M2C_FIELD(&data_020d9088, s8 *, 1) = arg1;
    M2C_FIELD(&data_020d9088, s8 *, 2) = arg2;
    func_020a4c94(0x0400006C, M2C_FIELD(&data_020d9088, s8 *, 0));
    func_020a4c94(0x0400106C, M2C_FIELD(&data_020d9088, s8 *, 0));
}
