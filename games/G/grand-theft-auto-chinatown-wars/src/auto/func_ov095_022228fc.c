/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6b2c();           /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a6cf8();           /* extern */
M2C_UNK func_020a6d30(); /* extern */
M2C_UNK func_020a6fc0(); /* extern */
M2C_UNK func_020b40d4();                 /* extern */
M2C_UNK func_020b4438();              /* extern */
extern M2C_UNK data_021ebfe8;

void func_ov095_022228fc(void *arg0) {
    s32 sp8[3];
    s32 sp0[2];

    func_020b4438(&data_021ebfe8, M2C_FIELD(arg0, s32 *, 0xB4));
    func_020a6d30(arg0 + 0x84, arg0 + 0x24, 0, 0);
    func_020b40d4(arg0 + 0x84, M2C_FIELD(arg0, s32 *, 0xB0));
    func_020a6cf8(sp8, arg0 + 0x84);
    func_020a6d30(arg0 + 0x94, sp8, 0, 0);
    func_020b40d4(arg0 + 0x94, M2C_FIELD(arg0, s32 *, 0xB0));
    func_020a6b2c(sp0, arg0 + 0x84);
    func_020a6fc0(arg0 + 0x94, sp0, arg0 + 0x48, 1);
    func_020a6bcc(sp0);
}
