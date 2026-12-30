#include "m2c.h"

M2C_UNK func_020856a8(); /* extern */
M2C_UNK func_02085a74(); /* extern */
s32 func_02098c64();                       /* extern */
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02104afc;

void func_02015f2c(void *arg0, s32 arg1) {
    s32 temp_r3;

    if (arg1 != 0) {
        return;
    }
    if (func_02098c64(&data_02104afc) != 0) {
        M2C_FIELD(arg0, s16 *, 0x2B6) = (s16) (M2C_FIELD(arg0, s16 *, 0x2B6) + 1);
        func_02085a74(&data_020fe9bc, 6, 0, 0 - ((s16) M2C_FIELD(arg0, s16 *, 0x2B6) >> 2), 0, 0x100, 0x100, 0, 0, 0x100,
                      0x100, 0x219A, 0x1F, 0, 0x7FFF, 0, -1);
        return;
    }
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x2B8);
    func_020856a8(&data_020fe9bc, 6, 0, temp_r3 - 0x1000, -0x1000, temp_r3 + 0x1AAA, 0x1000, 0x219A, 0x1F, 1, 0, 0x7FFF, 0);
}
