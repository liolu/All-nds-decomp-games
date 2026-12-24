/* compiler: 2.0/sp1p5 -O1,s */
#include "m2c.h"

M2C_UNK func_0200eddc(); /* extern */
extern M2C_UNK data_0207ba94;
extern M2C_UNK data_0207ba9c;
extern M2C_UNK data_0207baf8;

s32 func_0201e9f0(void *arg0, u32 arg1) {
    if (arg1 > (u32) M2C_FIELD(arg0, u32 *, 4)) {
        func_0200eddc(&data_0207ba9c, &data_0207baf8, &data_0207ba94, 0x126);
    }
    return M2C_FIELD(arg0, s32 *, 0) + arg1;
}
