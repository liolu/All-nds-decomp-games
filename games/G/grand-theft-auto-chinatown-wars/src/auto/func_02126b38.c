/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02126b10();
extern M2C_UNK data_021f3838;

s32 func_02126b38(s32 arg0) {
    if ((arg0 <= 0) || (func_02126b10((s32) &data_021f3838, arg0) == 0)) {
        return 1;
    }
    return 0;
}
