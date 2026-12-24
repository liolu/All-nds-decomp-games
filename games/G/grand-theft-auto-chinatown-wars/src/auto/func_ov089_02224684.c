/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_020bcec4(); /* extern */
M2C_UNK func_020bf4f0();   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov089_02229204;

void func_ov089_02224684(s32 arg0) {
    s32 sp1C[3];
    s32 sp14[2];
    s32 spC[2];

    func_020a3818(sp1C, &data_ov089_02229204);
    func_020bf4f0(&data_021ebfe9, sp1C, 1);
    if (func_020a74d8(arg0 + 0x44) != 0) {
        func_020b7848(sp14, arg0 + 0x44);
        func_020bcec4(spC, &data_021ebfe9, 0x13, sp14, 0, 0, 0);
        func_020abc28(arg0 + 0x4C, spC);
        func_02016c68(spC);
        func_02016c74(sp14);
    }
}
