/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02024de4();                                /* extern */
extern M2C_UNK data_02101f5c;

s32 func_02023bfc(void) {
    if (M2C_FIELD(&data_02101f5c, s32 *, 4) != 0) {
        return func_02024de4();
    }
    return 0;
}
