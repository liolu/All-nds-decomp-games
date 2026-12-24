/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov024_02224f78();                /* extern */
M2C_UNK func_ov024_02224fbc();                /* extern */
extern M2C_UNK data_ov024_022269a0;

void *func_ov024_02224f8c(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov024_022269a0;
    func_ov024_02224f78(arg0 + 0x20);
    func_ov024_02224fbc(arg0 + 0x48);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = -1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    return arg0;
}
