/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020aaf64();    /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov075_02223368();                /* extern */
extern M2C_UNK data_021ebfe3;
extern M2C_UNK data_021ebfe9;

void func_ov075_022232d0(void *arg0) {
    u32 temp_r0;

    func_020aaf64(&data_021ebfe3, 3, 0x4C5, 0x4C4);
    func_ov075_02223368(arg0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x4C0);
    switch (temp_r0) {
        case 0:
            func_020be378(&data_021ebfe9, 0, 0, 0);
            return;
        case 1:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D6);
            return;
        case 2:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D7);
            return;
        case 5:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D8);
            return;
        case 3:
            func_020be378(&data_021ebfe9, 0, 3, 0x4D9);
            return;
        case 4:
            func_020be378(&data_021ebfe9, 0, 3, 0x4DA);
        /* fallthrough */
        default:
            return;
    }
}
