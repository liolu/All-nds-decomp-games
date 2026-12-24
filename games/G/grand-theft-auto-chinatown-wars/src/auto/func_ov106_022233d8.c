/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020b1c70();         /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov106_02223414();          /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov106_022233d8(M2C_UNK arg0) {
    s32 sp0[2];

    func_ov106_02223414(arg0, 1);
    func_020a2a3c(sp0, 0, 0);
    func_020b1c70(sp0, 0xF, 1);
    func_02002a58(sp0);
    func_020be378(&data_021ebfe9, 0, 3, 0x4c8);
}
