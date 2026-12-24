/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016c80();                      /* extern */
M2C_UNK func_020a2a28();                   /* extern */
s32 func_020a6c54();            /* extern */
s32 func_020a74d8();                       /* extern */
s32 func_020a77c0();                          /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b785c();        /* extern */
s32 func_020b7be4();                             /* extern */
M2C_UNK func_020b7c78();           /* extern */
M2C_UNK func_ov100_02225a18();           /* extern */
extern M2C_UNK data_021ec67c;

void func_ov100_02225768(void *arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;

    func_020a2a28(sp10);
    temp_r0                      = func_020b7be4(arg0 + 0x30);
    M2C_FIELD(arg0, s32 *, 0x50) = temp_r0;
    temp_r5                      = M2C_FIELD(arg0, s32 *, 0x54) - temp_r0;
    M2C_FIELD(arg0, s32 *, 0x54) = temp_r0;
    func_020abcc4(sp8, &data_021ec67c);
    func_020b785c(sp10, sp8);
    func_02016c74(sp8);
    if (func_020a77c0(arg0 + 0x30) == 8) {
        if (func_020a74d8(sp10) != 0) {
            func_020b7c78(sp0, arg0 + 0x30);
            temp_r5_2 = func_020a6c54(sp0, sp10);
            func_02016c74(sp0);
            if (temp_r5_2 != 0) {
                func_ov100_02225a18(arg0, 0x3C);
            }
        }
    } else if (temp_r5 > 0) {
        func_ov100_02225a18(arg0, 0x64);
    } else {
        func_ov100_02225a18(arg0, 0x14);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x38) >= 0x3E8) {
        func_02016c80(arg0 + 0x48);
        func_02016c74(sp10);
        return;
    }
    func_02016c74(sp10);
}
