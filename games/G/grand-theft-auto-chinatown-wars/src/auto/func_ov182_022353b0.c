/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02009120();   /* extern */
extern M2C_UNK data_02178a30;

s32 func_ov182_022353b0(void *arg0, s32 arg1, s32 arg2) {
    u16 temp_r1;
    u16 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u16 *, 0xA2);
    if ((arg1 >= (s32) temp_r3) && (arg1 <= (s32) (temp_r3 + M2C_FIELD(arg0, u16 *, 0xA6)))) {
        temp_r1 = M2C_FIELD(arg0, u16 *, 0xA4);
        if ((arg2 >= (s32) temp_r1) && (arg2 <= (s32) (temp_r1 + M2C_FIELD(arg0, u16 *, 0xA8))) &&
            (func_02009120(&data_02178a30, 1, 3, arg1 - temp_r3, arg2 - temp_r1) != 0)) {
            return 1;
        }
    }
    return 0;
}
