/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021453f0();                        /* extern */
extern M2C_UNK data_02170448;
extern s32 data_021704c8;

s32 func_02121f6c(s32 arg0) {
    if ((func_021453f0(arg0, M2C_FIELD(&data_02170448, s32 *, 0x7C)) == 0) || (func_021453f0(arg0, data_021704c8) == 0)) {
        return 1;
    }
    return 0;
}
