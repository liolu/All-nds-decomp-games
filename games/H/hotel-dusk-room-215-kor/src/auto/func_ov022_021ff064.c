#include "m2c.h"

void func_ov022_021ff0e0();
void func_ov022_021ffa6c();
void func_ov022_02200550();
extern M2C_UNK data_ov022_02202a00;
extern M2C_UNK data_ov022_02202b00;

void func_ov022_021ff064(void *arg0) {
    f32 temp_r0;

    temp_r0 = M2C_FIELD(&data_ov022_02202b00, f32 *, 4) - ((f32) M2C_FIELD(arg0, s32 *, 0x47C) / 4096.0f);
    if (temp_r0 < M2C_FIELD(&data_ov022_02202a00, f32 *, 0xC)) {
        func_ov022_021ff0e0(arg0);
        return;
    }
    if (temp_r0 < M2C_FIELD(&data_ov022_02202a00, f32 *, 4)) {
        func_ov022_021ffa6c(arg0);
        return;
    }
    func_ov022_02200550(arg0);
}
