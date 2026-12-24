/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a84a0();             /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b43d0(); /* extern */
M2C_UNK func_ov024_02221024();                /* extern */
M2C_UNK func_ov024_02221354(); /* extern */
M2C_UNK func_ov024_02223590(); /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ec7a8;

s32 func_ov024_0222369c(void *arg0, s32 arg1) {
    if (arg1 < 3) {
        return 0;
    }
    func_020af454();
    M2C_FIELD(arg0, s32 *, 0x4C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x1C) = 2;
    func_ov024_02223590(arg0 + 0x20, 0x4DC, 0x108, 0x64, 1);
    func_ov024_02221354(arg0 + 0x34, 0x4CC, 0x108, 0x76, M2C_FIELD(arg0, s32 *, 0x4C), 0);
    func_020b43d0(&data_021ebfe8, 0x233, 0x7F, 3, 0, 0, 0x3F);
    M2C_FIELD(arg0, s32 *, 0x54) = func_020a84a0(&data_021ec7a8, 1, 0x4DC);
    func_ov024_02221024(arg0);
    return 1;
}
