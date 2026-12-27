/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02025e3c();          /* extern */
extern M2C_UNK data_0205d7d4;
extern M2C_UNK data_0205d7d8;

void func_02012228(M2C_UNK arg0, s32 arg1, s16 arg2) {
    M2C_FIELD(&data_0205d7d4, s32 *, 0) = 2;
    func_02025e3c(arg0, &data_0205d7d8);
    M2C_FIELD(&data_0205d7d4, s32 *, 0x24) = arg1;
    M2C_FIELD(&data_0205d7d4, s16 *, 0x28) = arg2;
    M2C_FIELD(&data_0205d7d4, s16 *, 0x2A) = 0;
}
