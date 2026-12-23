/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02009958();                         /* extern */
M2C_UNK func_0213ff60();                         /* extern */

void *func_021407c8(void *arg0) {
    s32 temp_r4;

    temp_r4 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r4 != 0) {
        func_0213ff60(temp_r4);
        func_02009958(temp_r4);
    }
    return arg0;
}
