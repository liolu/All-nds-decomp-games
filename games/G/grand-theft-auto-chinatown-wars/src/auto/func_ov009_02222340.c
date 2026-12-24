/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a68dc();              /* extern */
M2C_UNK func_020a6a50();                    /* extern */
M2C_UNK func_020a6d30();          /* extern */
M2C_UNK func_020a6f74();                    /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020b40d4();                    /* extern */
M2C_UNK func_020bd22c(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov009_02223814;

void func_ov009_02222340(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp18[2];

    func_02016cf0(arg0, &data_ov009_02223814);
    func_020bd22c(sp18, &data_021ebfe9, 0x70, 0);
    func_020a68dc(arg0 + 0x1C, sp18);
    func_02016cf4(sp18);
    func_020a6d30(arg0 + 0x1C, arg1, 1, 0);
    func_020b40d4(arg0 + 0x1C, arg2);
    func_020a6f74(arg0 + 0x1C, 1);
    func_020a6a50(arg0 + 0x1C, 0);
    func_020a7004(arg0 + 0x1C, 1, 1, 1, 1, 1, 1, 1, 1, 0);
}
