/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a14b8();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_020b8d1c();                      /* extern */
M2C_UNK func_ov107_0222b2b0();                /* extern */
M2C_UNK func_ov107_0222b334();                /* extern */
M2C_UNK func_ov107_0222b358();                /* extern */
extern M2C_UNK data_ov107_0222cfe4;

void *func_ov107_0222b240(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov107_0222cfe4;
    func_ov107_0222b2b0(arg0 + 0x1C);
    func_020a2a3c(arg0 + 0x1D4, 0, 0);
    func_ov107_0222b334(arg0 + 0x1E4);
    func_ov107_0222b358(arg0 + 0x204);
    func_020b8d1c(arg0 + 0xFAC);
    func_020a14b8(arg0 + 0xFB4);
    M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1CC) = 0;
    M2C_FIELD(arg0, s8 *, 0x1DC)  = 0;
    M2C_FIELD(arg0, s8 *, 0xFBC)  = 1;
    return arg0;
}
