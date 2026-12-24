#include "m2c.h"

M2C_UNK func_020842e0(); /* extern */
M2C_UNK func_02084d54(); /* extern */
s32 func_02097350();                       /* extern */
extern M2C_UNK data_020fe578;
extern M2C_UNK data_021046b8;

void func_020193b8(void *arg0) {
    s16 temp_lr;

    func_020842e0(&data_020fe578, 6, 0, 0x1000, 0x1F, 0, 0x7FFF, 0);
    if (func_02097350(&data_021046b8) != 0) {
        temp_lr = M2C_FIELD(arg0, s16 *, 0x16E);
        if (temp_lr != 0) {
            func_02084d54(&data_020fe578, 6, 3, 0x10, (s32) M2C_FIELD(arg0, s16 *, 0x16A), 0xA0,
                          (s32) M2C_FIELD(arg0, s16 *, 0x16C), 0, 0, 0xA0, 0x40, 0xE66, (s32) temp_lr, 3, 0x7FFF, 0, -1);
        }
    }
}
