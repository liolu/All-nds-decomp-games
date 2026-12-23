/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020afae0;

s32 func_02001100(void) {
    if (M2C_FIELD(&data_020afae0, s32 *, 8) == 0) {
        return 1;
    }
    return 0;
}
