/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02035f4c();                         /* extern */
extern M2C_UNK data_027e06f8;

void func_020aadbc(s32 *arg0, s32 arg1, s32 arg2) {
    func_02035f4c(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (*arg0 * 4))), arg1, arg2);
}
