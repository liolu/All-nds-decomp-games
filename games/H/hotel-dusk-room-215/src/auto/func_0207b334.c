#include "m2c.h"

M2C_UNK func_02080ba0(); /* extern */
extern M2C_UNK data_0210bc08;

void func_0207b334(void *arg0) {
    s32 temp_r1;

    temp_r1 = M2C_FIELD(arg0, s32 *, 0x320);
    if (temp_r1 == M2C_FIELD(arg0, s32 *, 0x324)) {
        return;
    }
    if (temp_r1 > 0) {
        M2C_FIELD(arg0, s32 *, 0x320) = 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x320) < -0xC0) {
        M2C_FIELD(arg0, s32 *, 0x320) = -0xC0;
    }
    func_02080ba0(&data_0210bc08, 1, 2, (s16) M2C_FIELD(arg0, s32 *, 0x320), 0);
    func_02080ba0(&data_0210bc08, 1, 3, (s16) (M2C_FIELD(arg0, s32 *, 0x320) + 0xC0), 0);
    M2C_FIELD(arg0, s32 *, 0x324) = (s32) M2C_FIELD(arg0, s32 *, 0x320);
}
