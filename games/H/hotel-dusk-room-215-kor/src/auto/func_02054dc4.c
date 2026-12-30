#include "m2c.h"

s32 func_0209dc24();                         /* extern */
M2C_UNK func_020d066c();    /* extern */
extern M2C_UNK data_020f4418;
extern M2C_UNK data_020f4488;
extern u16 data_021105f8;

s32 func_02054dc4(s32 arg0, s32 arg1, M2C_UNK arg2) {
    func_020d066c(arg0 + 0xb84, &data_020f4488, func_0209dc24(arg2),
                  *((M2C_UNK *) ((s8 *) &data_020f4418 + (data_021105f8 * 4))));
    return arg0 + 0xb84;
}
