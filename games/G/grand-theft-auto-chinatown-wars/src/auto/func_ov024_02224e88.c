/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov024_02224ec8();                /* extern */
M2C_UNK func_ov024_02224eec();                /* extern */
extern M2C_UNK data_ov024_022268c0;

void *func_ov024_02224e88(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov024_022268c0;
    func_020a2a3c(arg0 + 0x1C, 0, 0);
    func_ov024_02224ec8(arg0 + 0x2C);
    func_ov024_02224ec8(arg0 + 0x78);
    func_ov024_02224eec(arg0 + 0xC4);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    return arg0;
}
