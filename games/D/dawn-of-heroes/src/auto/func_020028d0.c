/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020013ac();                            /* extern */
extern s32 data_020a8580;

s32 func_020028d0(s32 arg0) {
    if (data_020a8580 != 0) {
        func_020013ac();
    }
    data_020a8580 = 0;
    return arg0;
}
