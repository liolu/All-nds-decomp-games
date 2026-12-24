/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
s32 func_020aa5f0();    /* extern */
M2C_UNK func_ov097_022285d0();                /* extern */
M2C_UNK func_ov097_0222863c();                /* extern */
M2C_UNK func_ov097_0222864c();                      /* extern */
extern M2C_UNK data_021ec67c;

void func_ov097_02229618(void *arg0, s32 arg1) {
    s32 sp4[2];
    s32 sp0[1];
    s32 temp_r4;

    M2C_FIELD(arg0, s32 *, 0x24) = arg1;
    func_ov097_0222864c();
    func_020a6b2c(sp4, &data_021ec67c);
    func_02001970(sp0, 0x1000);
    temp_r4 = func_020aa5f0(arg0 + 0x1C, sp4, sp0);
    func_020a6bcc(sp4);
    if (temp_r4 != 0) {
        func_ov097_0222863c(arg0);
        return;
    }
    func_ov097_022285d0(arg0);
}
