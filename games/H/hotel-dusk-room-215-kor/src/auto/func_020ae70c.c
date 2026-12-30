#include "m2c.h"

M2C_UNK func_020856a8(); /* extern */
M2C_UNK func_0208a314();                         /* extern */
s32 func_02098c64();
M2C_UNK func_02085a74(); /* extern */
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_02104afc;

s32 func_020ae70c(void *arg0) {
    s32 temp_r2;
    s32 temp_r3;

    func_0208a314(arg0 + 8);
    temp_r3 = M2C_FIELD(arg0, s32 *, 0x2A8);
    func_020856a8(&data_020fe9bc, 6, 0, temp_r3 - 0x1000, -0x1000, temp_r3 + 0x1400, 0x1000, 0x219A, 0x1F, 1, 0, 0x7FFF, 0);
    if (func_02098c64(&data_02104afc) != 0) {
        s16 step = M2C_FIELD(arg0, s16 *, 0x2AC) / 5;
        u16 flag = 0;

        if (step % 3 == 2) {
            flag = 1;
        }
        func_02085a74(&data_020fe9bc, 7, 2, -step, 0, 0xC0, 0x100, 0, 0, flag + 0xC0, 0x100, 0x2000, 0x1F, 2, 0x7FFF, 0, -1);
    } else {
        temp_r2 = M2C_FIELD(arg0, s32 *, 0x2A4);
        func_020856a8(&data_020fe9bc, 7, 2, temp_r2 - 0x1800, -0x1000, temp_r2 + 0x800, 0x1000, 0x2000, 0x1F, 1, 0, 0x7FFF, 0);
    }
    return 1;
}
