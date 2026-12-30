#include "m2c.h"

M2C_UNK func_02084dd8(); /* extern */
M2C_UNK func_020851a4(); /* extern */
M2C_UNK func_02089a44();                         /* extern */
extern M2C_UNK data_020fea78;

s32 func_020acaf4(void *arg0) {
    s32 temp_ip;
    s32 temp_r1;

    func_02089a44(arg0 + 0xC);
    func_020851a4(&data_020fea78, 6, 0, 0, 0x80, 0xC0, 0x80, 0, 0x80, 0xC0, 0x80, 0x2000, 0x1F, 0, 0x7FFF, 0, -1);
    temp_ip = M2C_FIELD(arg0, s32 *, 0x2A8);
    func_02084dd8(&data_020fea78, 6, 1, temp_ip - 0xAAA, -0x400, temp_ip, 0xC00, 0x219A, 0x1F, 1, 0, 0x7FFF, 0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x2AC);
    func_02084dd8(&data_020fea78, 6, 2, temp_r1 - 0x1400, -0x1000, temp_r1 + 0x1000, 0xC00, 0x2333, 0x1F, 1, 0, 0x7FFF, 0);
    return 1;
}
