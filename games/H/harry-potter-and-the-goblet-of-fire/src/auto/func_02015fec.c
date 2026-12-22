/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

extern s32 data_020efc18;

s32 func_02015fec(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_020efc18;
    data_020efc18 = arg0;
    return temp_r2;
}
