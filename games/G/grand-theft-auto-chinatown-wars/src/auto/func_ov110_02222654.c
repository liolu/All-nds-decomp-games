/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aaf64();    /* extern */
s32 func_020ada1c();                       /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov110_02222728();                /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov110_02222654(void *arg0) {
    u32 temp_r0;

    func_020af454();
    func_ov110_02222728(arg0);
    func_020aaf64(&data_021ebfe3, 0x380, 0x54F, 0x4C0);
    if (M2C_FIELD(arg0, u8 *, 0x20) == 0) {
        if (func_020ada1c(&data_021ec67c) != 0) {
            func_020be378(&data_021ebfe9, 0, 0, 0);
        } else {
            temp_r0 = M2C_FIELD(arg0, u32 *, 0x1C);
            switch (temp_r0) {
                case 1:
                    func_020be378(&data_021ebfe9, 0, 3, 0x4C9);
                    break;
                case 2:
                    func_020be378(&data_021ebfe9, 0, 3, 0x4CC);
                    break;
                case 3:
                    func_020be378(&data_021ebfe9, 0, 3, 0x4CD);
                    break;
                case 4:
                    func_020be378(&data_021ebfe9, 0, 3, 0x4D1);
                    break;
                default:
                    func_020be378(&data_021ebfe9, 0, 0, 0);
                    break;
            }
            M2C_FIELD(arg0, u8 *, 0x20) = 1U;
        }
    }
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
