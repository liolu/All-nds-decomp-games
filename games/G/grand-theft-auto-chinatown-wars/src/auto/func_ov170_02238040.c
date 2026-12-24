/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a672c();                       /* extern */
M2C_UNK func_020cb840();                    /* extern */
M2C_UNK func_ov170_02238068();                   /* extern */
extern M2C_UNK data_021ec7d4;
extern M2C_UNK data_027e06f8;

void func_ov170_02238040(s32 arg0) {
    func_020cb840(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (func_020a672c(&data_021ec7d4) * 4))) + 0xD8, 1);
    func_ov170_02238068(arg0);
}
