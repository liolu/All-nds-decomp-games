/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02016cf4();                   /* extern */
s32 func_020a2b88();                                /* extern */
s32 func_020a2b8c();                             /* extern */
M2C_UNK func_020a4e08();              /* extern */
M2C_UNK func_020a4e1c();                         /* extern */
M2C_UNK func_020a68dc();           /* extern */
M2C_UNK func_020a690c();                 /* extern */
M2C_UNK func_020a6984();           /* extern */
M2C_UNK func_020a6d30(); /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a723c();                 /* extern */
M2C_UNK func_020b40d4();                 /* extern */
M2C_UNK func_020bd22c(); /* extern */
M2C_UNK func_ov000_02207d9c();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_022152c8;

void func_ov000_02207ce8(void *arg0) {
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp18[1];
    s32 temp_r4;
    s32 temp_r6;

    temp_r6 = func_020a2b8c(arg0 + 0x1C);
    temp_r4 = func_020a2b88();
    func_020a4e1c(temp_r6);
    if (temp_r4 != M2C_FIELD(arg0, s32 *, 0x4C)) {
        func_020bd22c(sp1C, &data_021ebfe9, 0x37, 0);
        func_020a68dc(arg0 + 0x44, sp1C);
        func_02016cf4(sp1C);
        func_020a4e08(sp24, temp_r6);
        func_020a6d30(arg0 + 0x44, sp24, 0, 0);
        func_020b40d4(arg0 + 0x44, *((M2C_UNK *) ((s8 *) &data_ov000_022152c8 + (temp_r4 * 4))));
        func_02002008(sp18, 0);
        func_020a6984(arg0 + 0x44, sp18);
        func_020a723c(arg0 + 0x44, 1);
        func_020a7004(arg0 + 0x44, 1, 0, 0, 0, 0, 1, 0, 0, 0);
        func_020a690c(arg0 + 0x44, 0x7F);
    }
    M2C_FIELD(arg0, s32 *, 0x4C) = temp_r4;
    func_ov000_02207d9c(arg0);
}
