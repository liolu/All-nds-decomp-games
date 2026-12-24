/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov092_022233c0();                      /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov092_022234d0(void *arg0) {
    s32 temp_r0;

    func_ov092_022233c0();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x958);
    switch (temp_r0) {                              /* irregular */
        case 1:
            func_020be378(&data_021ebfe9, 0, 3, 0x4CF);
            return;
        case 2:
            func_020be378(&data_021ebfe9, 0, 3, 0x4CE);
            return;
        case 3:
            func_020be378(&data_021ebfe9, 0, 3, 0x4CE);
            return;
        default:
            func_020be378(&data_021ebfe9, 0, 0, 0);
            return;
    }
}
