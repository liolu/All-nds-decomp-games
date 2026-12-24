/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02005598();       /* extern */
s32 func_020078ac(); /* extern */
M2C_UNK func_02007ac4();         /* extern */
M2C_UNK func_0200c420();                    /* extern */
M2C_UNK func_0200c48c();                    /* extern */
M2C_UNK func_0213506c();   /* extern */
extern M2C_UNK data_027e0118;
extern M2C_UNK data_ov118_0223cc84;

void func_ov118_02236400(void *arg0, s32 arg1) {
    s32 sp6C[8];
    s32 sp2C[16];
    s32 sp24[2];
    s32 temp_r1;
    s32 var_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x384);
    if (temp_r1 != 0) {
        func_02007ac4(&data_027e0118, temp_r1, 1);
        M2C_FIELD(arg0, s32 *, 0x384) = 0;
    }
    func_0213506c(sp6C, &data_ov118_0223cc84, arg1);
    (*(s32 **) sp24)          = sp2C;
    M2C_FIELD(sp24, s32 *, 4) = 0x20;
    func_02005598(sp6C, sp24);
    var_r1 = 0x1B;
    if (M2C_FIELD(arg0, u8 *, 0x3D8) != 0) {
        var_r1 = 0x14;
    }
    M2C_FIELD(arg0, s32 *, 0x384) =
        func_020078ac(&data_027e0118, sp2C, 2, 0x81, var_r1 + 0x114, 1, 0x10, 0x40, 2, 0, 0xFFFF, 0, 0);
    func_0200c420(M2C_FIELD(arg0, s32 *, 0x384), 1);
    func_0200c48c(M2C_FIELD(arg0, s32 *, 0x384), 1);
}
