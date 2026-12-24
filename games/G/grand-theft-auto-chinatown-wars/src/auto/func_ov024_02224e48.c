/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov024_02224e74();                /* extern */
extern M2C_UNK data_ov024_022268f8;

void *func_ov024_02224e48(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov024_022268f8;
    func_020a2a3c(arg0 + 0x1C, 0, 0);
    func_ov024_02224e74(arg0 + 0x24);
    M2C_FIELD(arg0, s32 *, 0x48) = 0;
    return arg0;
}
