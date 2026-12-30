#include "m2c.h"

void func_02089a44();
void func_020851a4();
void func_02084dd8();
extern M2C_UNK data_020fea78;

void func_ov036_021fd0ec(void *arg0) {
    s16 temp_ip;

    if (M2C_FIELD(arg0, s16 *, 0x2A8) == 0) {
        return;
    }
    func_02089a44(arg0 + 0x2B8);
    temp_ip = M2C_FIELD(arg0, s16 *, 0x2B4);
    if (temp_ip != 0) {
        func_020851a4(&data_020fea78, 6, 0, 0x51, 0x5F, 0x40, 0x40, M2C_FIELD(arg0, s16 *, 0x2B2) << 6, 0, 0x40, 0x40, 0xE66,
                      temp_ip, 0, 0x7FFF, 0, /* extra? */ -1);
        func_020851a4(&data_020fea78, 6, 0, 0x1F, 0x5F, 0x40, 0x40, 0x40, 0, 0x40, 0x40, 0xE66,
                      (s32) M2C_FIELD(arg0, s16 *, 0x2B4), 0, 0x7FFF, 0, /* extra? */ -1);
    }
    func_02084dd8(&data_020fea78, 6, 1, -0x1000, -0x1000, 0x1000, 0x1000, 0x1000, 0x1F, 1, 0, 0x7FFF, 0);
}
