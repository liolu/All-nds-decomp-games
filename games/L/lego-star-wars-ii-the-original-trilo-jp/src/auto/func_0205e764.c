/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_01ff928c();                         /* extern */
M2C_UNK func_02052f08();                      /* extern */
M2C_UNK func_02054e30();                         /* extern */
M2C_UNK func_0205fe5c();                         /* extern */
M2C_UNK func_02062918();                         /* extern */
extern M2C_UNK data_02101eb4;
extern M2C_UNK data_02102030;
extern s32 data_027e02a4;

void func_0205e764(s32 arg0, s32 arg1) {
    data_027e02a4 = arg1;
    func_01ff928c((arg1 * 0x38) + (s32) &data_02101eb4);
    func_02062918(arg1);
    func_02052f08((M2C_UNK *) ((s8 *) &data_02102030 + (arg1 << 5)));
    func_02054e30(arg1);
    func_0205fe5c(arg1);
}
