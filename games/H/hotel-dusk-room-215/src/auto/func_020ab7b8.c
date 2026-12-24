#include "m2c.h"

M2C_UNK func_02084d54(); /* extern */
M2C_UNK func_020895f4();                         /* extern */
extern M2C_UNK data_020fe578;

s32 func_020ab7b8(void *arg0) {
    s16 temp_lr;

    func_020895f4(arg0 + 8);
    temp_lr = M2C_FIELD(arg0, s16 *, 0x2A4);
    if ((s32) temp_lr > 0) {
        func_02084d54(&data_020fe578, 6, 0, -0x100 - M2C_FIELD(arg0, s16 *, 0x2A8), 0, 0x200, 0x100, 0, 0, 0x200, 0x100,
                      0x2000, (s32) temp_lr, 0, 0x7FFF, 0, -1);
    }
    return 1;
}
