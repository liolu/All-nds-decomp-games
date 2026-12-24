/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ada1c();                       /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov091_02223ac8();                      /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov091_022256d4(void *arg0) {
    func_ov091_02223ac8();
    if ((M2C_FIELD(arg0, u8 *, 0x2F4) != 0) && (func_020ada1c(&data_021ec67c) == 0)) {
        func_020be378(&data_021ebfe9, 0, 3, 0x4D4);
        return;
    }
    func_020be378(&data_021ebfe9, 0, 0, 0);
}
