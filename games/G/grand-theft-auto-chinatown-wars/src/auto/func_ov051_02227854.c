/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
s32 func_020a74f0();                       /* extern */
M2C_UNK func_020a8364(); /* extern */
s32 func_ov051_022270b8();                          /* extern */
s32 func_ov051_02227490();               /* extern */
M2C_UNK func_ov051_02227520();        /* extern */
extern M2C_UNK data_021ec7a8;

void func_ov051_02227854(void *arg0) {
    s32 sp10[2];
    s32 temp_r5;

    if ((M2C_FIELD(arg0, u8 *, 0x1FF) == 0) && (func_ov051_022270b8(arg0) != 0)) {
        func_ov051_02227520(sp10, func_ov051_02227490(arg0 + 0x174, 0));
        temp_r5 = func_020a74f0(sp10);
        func_02016c68(sp10);
        if (temp_r5 != 0) {
            func_020a8364(&data_021ec7a8, 0x4EA, 0, 0xD2, 0, 1, 1, 1);
            M2C_FIELD(arg0, u8 *, 0x1FF) = 1U;
        }
    }
}
