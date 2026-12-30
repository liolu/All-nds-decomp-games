#include "m2c.h"

M2C_UNK func_02085a74(); /* extern */
M2C_UNK func_0208a314();                         /* extern */
extern M2C_UNK data_020fe9bc;

s32 func_020acc3c(void *arg0) {
    s16 temp_lr;

    func_0208a314(arg0 + 8);
    temp_lr = M2C_FIELD(arg0, s16 *, 0x2A4);
    if ((s32) temp_lr > 0) {
        func_02085a74(&data_020fe9bc, 6, 0, -0x100 - M2C_FIELD(arg0, s16 *, 0x2A8), 0, 0x200, 0x100, 0, 0, 0x200, 0x100,
                      0x2000, (s32) temp_lr, 0, 0x7FFF, 0, -1);
    }
    return 1;
}
