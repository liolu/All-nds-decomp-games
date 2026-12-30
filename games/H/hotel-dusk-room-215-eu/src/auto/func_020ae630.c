#include "m2c.h"

M2C_UNK func_0208619c(); /* extern */
M2C_UNK func_02086568(); /* extern */
M2C_UNK func_0208ae08();                         /* extern */
extern M2C_UNK data_02101a58;

s32 func_020ae630(void *arg0) {
    s32 temp_ip;
    s32 temp_r1;

    func_0208ae08(arg0 + 0xC);
    func_02086568(&data_02101a58, 6, 0, 0, 0x80, 0xC0, 0x80, 0, 0x80, 0xC0, 0x80, 0x2000, 0x1F, 0, 0x7FFF, 0, -1);
    temp_ip = M2C_FIELD(arg0, s32 *, 0x2A8);
    func_0208619c(&data_02101a58, 6, 1, temp_ip - 0xAAA, -0x400, temp_ip, 0xC00, 0x219A, 0x1F, 1, 0, 0x7FFF, 0);
    temp_r1 = M2C_FIELD(arg0, s32 *, 0x2AC);
    func_0208619c(&data_02101a58, 6, 2, temp_r1 - 0x1400, -0x1000, temp_r1 + 0x1000, 0xC00, 0x2333, 0x1F, 1, 0, 0x7FFF, 0);
    return 1;
}
