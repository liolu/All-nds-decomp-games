/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ac070();              /* extern */
s32 func_020ac0cc();                  /* extern */
s32 func_020ada1c();                       /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov103_02229048();           /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov103_02228fb8(void *arg0) {
    s32 temp_r0;

    func_020af454();
    func_ov103_02229048(arg0, 0);
    if (func_020ac0cc(&data_021ec67c, 9) != 0x1D) {
        func_020ac070(&data_021ec67c, 9);
    }
    if (M2C_FIELD(arg0, u8 *, 0x1C) == 0) {
        if (func_020ada1c(&data_021ec67c) != 0) {
            func_020be378(&data_021ebfe9, 0, 0, 0);
            return;
        }
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x20);
        switch (temp_r0) {                          /* irregular */
            case 1:
                func_020be378(&data_021ebfe9, 0, 3, 0x4D4);
                break;
            case 2:
                func_020be378(&data_021ebfe9, 0, 3, 0x4D8);
                break;
            default:
            case 0:
                func_020be378(&data_021ebfe9, 0, 0, 0);
                break;
        }
        M2C_FIELD(arg0, u8 *, 0x1C) = 1U;
    }
}
