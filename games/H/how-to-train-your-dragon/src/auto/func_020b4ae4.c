/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0202f210();              /* extern */
extern M2C_UNK data_020faea0;
extern M2C_UNK data_020faf50;
extern M2C_UNK data_020faf58;

void func_020b4ae4(void *arg0, s32 arg1) {
    func_0202f210(&data_020faf50, *((M2C_UNK *) ((s8 *) &data_020faea0 + (M2C_FIELD(arg0, s32 *, 0x2F08) * 4))));
    M2C_FIELD(arg0, s32 *, 0x2F08) = arg1;
    func_0202f210(&data_020faf58, *((M2C_UNK *) ((s8 *) &data_020faea0 + (M2C_FIELD(arg0, s32 *, 0x2F08) * 4))));
}
