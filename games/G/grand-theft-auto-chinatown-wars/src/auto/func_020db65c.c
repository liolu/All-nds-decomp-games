/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02022ad8();              /* extern */
s32 func_02035f3c();                             /* extern */
M2C_UNK func_0205f45c();                   /* extern */
s32 func_020db3a8();                                /* extern */
extern M2C_UNK data_021de1d8;
extern M2C_UNK data_021e1110;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_020db65c(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_020db3a8();
    if ((temp_r0 >= 1) && (temp_r0 != M2C_FIELD(arg0, s32 *, 0x10)) &&
        (M2C_FIELD(arg0, u8 *, 0x20) ==
         M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE7C))) {
        func_0205f45c(&data_021e1110);
    }
    if (func_02035f3c(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (M2C_FIELD(arg0, u8 *, 0x20) * 4)))) != 0) {
        func_02022ad8(&data_021de1d8,
                      func_02035f3c(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (M2C_FIELD(arg0, u8 *, 0x20) * 4)))) + 0x1DE);
    }
}
