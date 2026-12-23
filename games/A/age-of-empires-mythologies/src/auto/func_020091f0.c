/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02009218();             /* extern */
M2C_UNK func_020094c0();               /* extern */
extern s32 data_021562d4;
extern M2C_UNK data_021562e4;

s32 func_020091f0(s32 arg0, s32 arg1, s32 arg2) {
    func_020094c0(func_02009218(&data_021562e4, arg0, arg1), data_021562d4, arg2);
    return 0;
}
