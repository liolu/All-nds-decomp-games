/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
s32 func_020a1988();                             /* extern */
M2C_UNK func_020a20dc();                    /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020b1c70();         /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov038_02224ba4();                   /* extern */
M2C_UNK func_ov038_02224e70();                   /* extern */
M2C_UNK func_ov038_02224ecc();              /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov038_02223160(s32 arg0) {
    s32 sp0[2];

    func_020a3b24(0, 1);
    func_020a20dc(func_020a1988(0), 1);
    func_ov038_02224ba4(arg0);
    func_ov038_02224e70(arg0);
    func_020a2a3c(sp0, 0, 0);
    func_020b1c70(sp0, 0xF, 1);
    func_02002a58(sp0);
    func_ov038_02224ecc(arg0, 0);
    func_02016c80(arg0 + 0x564);
    func_020be378(&data_021ebfe9, 0, 2, 0);
}
