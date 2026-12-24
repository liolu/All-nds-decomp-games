/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2a28();                      /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020aa740();                      /* extern */
M2C_UNK func_020af2dc();                            /* extern */
M2C_UNK func_ov099_0222785c();                /* extern */
extern M2C_UNK data_ov099_022286c8;

void *func_ov099_022277e8(void *arg0) {
    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov099_022286c8;
    func_ov099_0222785c(arg0 + 0x1C);
    func_ov099_0222785c(arg0 + 0x58);
    func_020a2a28(arg0 + 0x94);
    func_020aa740(arg0 + 0x9C);
    func_020a2a3c(arg0 + 0xAC, 0, 0);
    func_020a2a3c(arg0 + 0xB4, 0, 0);
    M2C_FIELD(arg0, s8 *, 0xA8)  = 1;
    M2C_FIELD(arg0, s32 *, 0xC4) = 0;
    M2C_FIELD(arg0, s8 *, 0xD0)  = 0;
    M2C_FIELD(arg0, s32 *, 0xC8) = -1;
    M2C_FIELD(arg0, s32 *, 0xD4) = 0xF;
    return arg0;
}
