/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f4c();                          /* extern */
M2C_UNK func_020be378();    /* extern */
s32 func_ov013_022229b4();                    /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov013_02222920(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x2114);
    switch (temp_r1) {                              /* irregular */
        case 1:
            if (func_020a6f4c(arg0 + 0x30) == 0) {
                func_020be378(&data_021ebfe9, 0, 3, 0x4E1);
                return;
            }
            func_020be378(&data_021ebfe9, 0, 0, 0);
            return;
        case 2:
            if (func_ov013_022229b4(arg0 + 0x50) == 0) {
                func_020be378(&data_021ebfe9, 0, 3, 0x4E0);
                return;
            }
            func_020be378(&data_021ebfe9, 0, 3, 0x4DF);
            return;
        case 3:
            func_020be378(&data_021ebfe9, 0, 3, 0x4E2);
            return;
        default:
            func_020be378(&data_021ebfe9, 0, 0, 0);
            return;
    }
}
