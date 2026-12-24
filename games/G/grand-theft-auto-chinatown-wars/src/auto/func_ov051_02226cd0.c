/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020abffc();    /* extern */
M2C_UNK func_020ac070();              /* extern */
s32 func_020ac0cc();                  /* extern */
s32 func_020ac164();                  /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov051_02226028();                   /* extern */
M2C_UNK func_ov051_02226d8c();                /* extern */
M2C_UNK func_ov051_02226de8();                /* extern */
M2C_UNK func_ov051_02226e14();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov051_02226cd0(void *arg0) {
    func_ov051_02226028(arg0 + 0x650);
    func_ov051_02226d8c(arg0);
    func_ov051_02226de8(arg0 + 0x4D8);
    func_ov051_02226e14(arg0);
    if ((func_020ac0cc(&data_021ec67c, 2) == 5) && (func_020ac164(&data_021ec67c, 2) == -1)) {
        func_020ac070(&data_021ec67c, 2);
        func_020abffc(&data_021ec67c, 5, 0x11, 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x1FC) != 0) {
        func_020be378(&data_021ebfe9, 0, 3, 0x4ED);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1FD) != 0) {
        func_020be378(&data_021ebfe9, 0, 3, 0x4EE);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1FE) != 0) {
        func_020be378(&data_021ebfe9, 0, 3, 0x4F2);
        return;
    }
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
