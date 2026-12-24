/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov057_02226b74();                      /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov057_02226b20(void *arg0) {
    s32 temp_r0;

    func_ov057_02226b74();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x12C8);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020be378(&data_021ebfe9, 0, 0, 0);
            return;
        case 1:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D8);
            return;
        case 2:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D9);
            return;
    }
}
