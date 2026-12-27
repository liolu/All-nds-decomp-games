#include "m2c.h"

M2C_UNK func_02006364();   /* extern */
extern M2C_UNK data_02061688;
extern M2C_UNK data_02061808;
extern M2C_UNK data_0206c008;

void func_0200dc3c(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s8 *, 0x6F5)  = 7;
    M2C_FIELD(arg0, s32 *, 0x6F8) = (s32) (arg2 + (arg1 << 0x10));
    func_02006364(&data_0206c008, &data_02061808, *((M2C_UNK *) ((s8 *) &data_02061688 + (arg2 * 8))));
}
