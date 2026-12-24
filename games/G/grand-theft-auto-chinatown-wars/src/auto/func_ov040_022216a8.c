/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_020a2a3c();         /* extern */
M2C_UNK func_020a82cc(); /* extern */
M2C_UNK func_020b1c70();         /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_020bfe4c();              /* extern */
M2C_UNK func_020bfee0();              /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov040_02222088;

void func_ov040_022216a8(void) {
    s32 sp8[2];

    func_020a2a3c(sp8, 0, 0);
    func_020b1c70(sp8, 0xF, 1);
    func_02002a58(sp8);
    func_020a82cc(&data_021ec7a8, 0x46, 1, 0x32, 1, 1);
    func_020be378(&data_021ebfe9, 1, 0, 0);
    func_020bfe4c(&data_021ebfe9, 0);
    func_020bfee0(&data_021ebfe9, 0);
    func_02004c58(&data_ov040_02222088);
}
