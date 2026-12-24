#include "m2c.h"

M2C_UNK func_020842e0(); /* extern */
M2C_UNK func_02084d54(); /* extern */
extern M2C_UNK data_020fe578;

void func_0201cbfc(void *arg0) {
    s16 temp_ip;
    s16 temp_r4;

    func_020842e0(&data_020fe578, 6, 4, 0xE66, 0x1F, 4, 0x7FFF, 0);
    temp_ip = M2C_FIELD(arg0, s16 *, 0x16A);
    if ((s32) temp_ip > 0) {
        func_02084d54(&data_020fe578, 6, 0, M2C_FIELD(arg0, s16 *, 0x172), (s32) M2C_FIELD(arg0, s16 *, 0x174), 0x48, 0x20, 0,
                      0, 0x48, 0x20, 0xCCD, (s32) temp_ip, 0, (s32) M2C_FIELD(arg0, u16 *, 0x17C), 0, -1);
    }
    temp_r4 = M2C_FIELD(arg0, s16 *, 0x168);
    if ((s32) temp_r4 <= 0) {
        return;
    }
    func_02084d54(&data_020fe578, 6, 1, M2C_FIELD(arg0, s16 *, 0x176), (s32) M2C_FIELD(arg0, s16 *, 0x178), 0x48, 0x20, 0, 0,
                  0x48, 0x20, 0xCCD, (s32) temp_r4, 1, (s32) M2C_FIELD(arg0, u16 *, 0x17A), 0, -1);
}
