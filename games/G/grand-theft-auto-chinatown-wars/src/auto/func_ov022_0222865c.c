/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020abf24();                       /* extern */
M2C_UNK func_020be378();    /* extern */
M2C_UNK func_ov022_022288c4();                      /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;

void func_ov022_0222865c(void *arg0) {
    s32 temp_r0;

    func_ov022_022288c4();
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x8B8);
    switch (temp_r0) {                              /* irregular */
        case 0:
            func_020be378(&data_021ebfe9, 0, 0, 0);
            return;
        case 1:
            func_020be378(&data_021ebfe9, 0, 3, 0x4DA);
            return;
        case 2:
            if (func_020abf24(&data_021ec67c) > 0) {
                func_020be378(&data_021ebfe9, 0, 3, 0x4DB);
                return;
            }
            func_020be378(&data_021ebfe9, 0, 0, 0);
            return;
    }
}
