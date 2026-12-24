/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov084_02224c98();                   /* extern */
extern M2C_UNK data_ov084_022261dc;

void *func_ov084_02224db4(void *arg0) {
    func_020af2dc();
    func_ov084_02224c98(arg0 + 0x1C);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov084_022261dc;
    M2C_FIELD(arg0, s8 *, 0x34)    = 1;
    M2C_FIELD(arg0, s32 *, 0x30)   = -1;
    return arg0;
}
