#include "m2c.h"

M2C_UNK func_02006364();   /* extern */
extern M2C_UNK data_02061688;
extern M2C_UNK data_020617e8;
extern M2C_UNK data_0206c008;

void func_0200dc04(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s8 *, 0x6F5)  = 9;
    M2C_FIELD(arg0, s32 *, 0x6F8) = (s32) (arg1 + (arg2 << 0x10));
    func_02006364(&data_0206c008, &data_020617e8, *((M2C_UNK *) ((s8 *) &data_02061688 + (arg1 * 8))));
}
