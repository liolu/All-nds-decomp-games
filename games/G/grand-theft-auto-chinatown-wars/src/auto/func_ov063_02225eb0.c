/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a8444();                   /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020b7d30();                    /* extern */
M2C_UNK func_ov063_02225f04();         /* extern */
s32 func_ov063_02225fb0();                       /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov063_02225eb0(s32 arg0) {
    func_ov063_02225f04(arg0 + 0x24, 0xA, 0);
    if (func_ov063_02225fb0(arg0) != 0) {
        func_020b7d30(arg0 + 0x1C, 0xA);
    }
    func_020a8454(&data_021ec7a8);
    func_020a8444(&data_021ec7a8);
    func_020a8364(&data_021ec7a8, 0x4C7, 0, 0xD2, 0, 1, 1, 1);
}
