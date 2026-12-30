#include "m2c.h"

M2C_UNK func_02085af4(); /* extern */
M2C_UNK func_02086568(); /* extern */
M2C_UNK func_020c54f4(); /* extern */
extern M2C_UNK data_02101a58;

void func_0201db90(void *arg0) {
    s16 temp_ip;
    s16 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0xc) != 0) {
        func_020c54f4();
    }
    func_02085af4(&data_02101a58, 6, 4, 0xE66, 0x1F, 4, 0x7FFF, 0);
    temp_ip = M2C_FIELD(arg0, s16 *, 0x16e);
    if ((s32) temp_ip > 0) {
        func_02086568(&data_02101a58, 6, 0, M2C_FIELD(arg0, s16 *, 0x176), (s32) M2C_FIELD(arg0, s16 *, 0x178), 0x48, 0x20, 0,
                      0, 0x48, 0x20, 0xCCD, (s32) temp_ip, 0, (s32) M2C_FIELD(arg0, u16 *, 0x180), 0, -1);
    }
    temp_r4 = M2C_FIELD(arg0, s16 *, 0x16c);
    if ((s32) temp_r4 <= 0) {
        return;
    }
    func_02086568(&data_02101a58, 6, 1, M2C_FIELD(arg0, s16 *, 0x17a), (s32) M2C_FIELD(arg0, s16 *, 0x17c), 0x48, 0x20, 0, 0,
                  0x48, 0x20, 0xCCD, (s32) temp_r4, 1, (s32) M2C_FIELD(arg0, u16 *, 0x17e), 0, -1);
}
