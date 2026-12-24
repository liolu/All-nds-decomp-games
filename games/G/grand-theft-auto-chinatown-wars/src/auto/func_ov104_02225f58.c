/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ada1c();                       /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov104_02225fbc();                      /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov104_02225f58(void *arg0) {
    s32 temp_r0;

    func_ov104_02225fbc();
    if (func_020ada1c(&data_021ec67c) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x38B) == 0) {
            M2C_FIELD(arg0, u8 *, 0x38B) = 1U;
            temp_r0                      = M2C_FIELD(arg0, s32 *, 0x1C);
            if ((temp_r0 != 0) && (temp_r0 == 1)) {
                func_020be378(&data_021ebfe9, 0, 3, 0x4CA);
                return;
            }
            func_020be378(&data_021ebfe9, 0, 0, 0);
        }
    } else {
        func_020be378(&data_021ebfe9, 0, 0, 0);
    }
}
