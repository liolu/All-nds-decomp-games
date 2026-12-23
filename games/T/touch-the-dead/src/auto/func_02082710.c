/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020825b8();                    /* extern */
M2C_UNK func_02082cb8();          /* extern */
extern M2C_UNK data_020d0120;

void func_02082710(s32 arg0, s32 arg1, s32 arg2) {
    if (M2C_FIELD(&data_020d0120, s32 *, 8) != 0) {
        func_020825b8(arg1, arg2);
        func_02082cb8(M2C_FIELD(&data_020d0120, s32 *, 8), arg0, arg1, arg2);
    }
}
