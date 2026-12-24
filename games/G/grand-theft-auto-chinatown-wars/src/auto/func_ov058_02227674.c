/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020be378();    /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov058_02227674(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0x2BC) == 0) {
        func_020be378(&data_021ebfe9, 0, 3, 0x4C5);
        return;
    }
    func_020be378(&data_021ebfe9, 0, 3, 0x4C9);
}
