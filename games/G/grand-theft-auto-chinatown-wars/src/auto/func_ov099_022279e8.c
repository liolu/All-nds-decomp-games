/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a297c();                   /* extern */
M2C_UNK func_020a2a3c();            /* extern */
M2C_UNK func_020abc28();           /* extern */
M2C_UNK func_020af2dc();                            /* extern */
extern M2C_UNK data_ov099_02228770;

void *func_ov099_022279e8(void *arg0) {
    s32 sp0[2];

    func_020af2dc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov099_02228770;
    func_020a2a3c(arg0 + 0x1C, 0, 0);
    func_020a2a3c(arg0 + 0x24, 0, 0);
    func_020a297c(arg0 + 0x34);
    M2C_FIELD(arg0, s8 *, 0x2C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2D)  = 0;
    M2C_FIELD(arg0, s32 *, 0x30) = 0xA;
    M2C_FIELD(arg0, s8 *, 0x2E)  = 1;
    func_020a297c(sp0);
    func_020abc28(arg0 + 0x34, sp0);
    func_02016c68(sp0);
    return arg0;
}
