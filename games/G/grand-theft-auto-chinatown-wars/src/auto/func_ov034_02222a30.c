/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6d30();       /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                 /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020bd22c(); /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov034_02222a30(void *arg0) {
    s32 sp18[2];

    if (func_020a74d8(arg0 + 0x30) == 0) {
        func_020bd22c(sp18, &data_021ebfe9, 0x3E, 0);
        func_020a68dc(arg0 + 0x30, sp18);
        func_02016cf4(sp18);
        func_020a6d30(arg0 + 0x30, M2C_FIELD(arg0, s32 *, 0x38), 0, 0);
        func_020a719c(arg0 + 0x30, 1);
        func_020a7004(arg0 + 0x30, 1, 1, 1, 1, 1, 1, 0, 0, 0);
    }
}
