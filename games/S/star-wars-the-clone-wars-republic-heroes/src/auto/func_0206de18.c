/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020aaf90;

M2C_UNK *func_0206de18(void *arg0, u32 arg1) {
    if (arg1 >= (u32) M2C_FIELD(arg0, u32 *, 8)) {
        return &data_020aaf90;
    }
    return arg0 + M2C_FIELD(arg0, s32 *, 0xC) + (0xC * arg1);
}
