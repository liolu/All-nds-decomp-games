#include "m2c.h"

void func_ov022_02201b20();
void func_ov022_022024ac();
void func_ov022_02202f90();
extern M2C_UNK data_ov022_02205440;
extern M2C_UNK data_ov022_022055a0;

void func_ov022_02201aa4(void *arg0) {
    f32 temp_r0;

    temp_r0 = M2C_FIELD(&data_ov022_022055a0, f32 *, 4) - ((f32) M2C_FIELD(arg0, s32 *, 0x47C) / 4096.0f);
    if (temp_r0 < M2C_FIELD(&data_ov022_02205440, f32 *, 0xC)) {
        func_ov022_02201b20(arg0);
        return;
    }
    if (temp_r0 < M2C_FIELD(&data_ov022_02205440, f32 *, 4)) {
        func_ov022_022024ac(arg0);
        return;
    }
    func_ov022_02202f90(arg0);
}
