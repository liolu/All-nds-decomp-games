/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ffa854();             /* extern */
extern M2C_UNK data_021def20;

void *func_01ffab54(void *arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

loop_1:
    temp_r1                   = M2C_FIELD(arg0, s32 *, 0) + 1;
    M2C_FIELD(arg0, s32 *, 0) = temp_r1;
    if (temp_r1 > (s32) M2C_FIELD(arg0, s32 *, 0xC)) {
        temp_r1_2                 = M2C_FIELD(arg0, s32 *, 4) + 1;
        M2C_FIELD(arg0, s32 *, 4) = temp_r1_2;
        if (temp_r1_2 <= (s32) M2C_FIELD(arg0, s32 *, 0x10)) {
            M2C_FIELD(arg0, s32 *, 0) = (s32) M2C_FIELD(arg0, s32 *, 8);
            goto block_4;
        }
    } else {
    block_4:
        if (func_01ffa854(&data_021def20, M2C_FIELD(arg0, s32 *, 0), M2C_FIELD(arg0, s32 *, 4)) == 0) {
            goto loop_1;
        }
    }
    return arg0;
}
