#include "m2c.h"

M2C_UNK func_020064e0();              /* extern */
extern M2C_UNK data_02061688;
extern M2C_UNK data_020617d0;

void func_0200dbdc(void *arg0, s8 arg1, s32 arg2) {
    M2C_FIELD(arg0, s8 *, 0x6F5)  = arg1;
    M2C_FIELD(arg0, s32 *, 0x6F8) = arg2;
    func_020064e0(&data_020617d0, *((M2C_UNK *) ((s8 *) &data_02061688 + (arg1 * 8))));
}
