#include "m2c.h"

void func_ov022_021fe5d8();
void func_ov022_021fef64();
void func_ov022_021ffa48();
extern M2C_UNK data_ov022_02201f00;
extern M2C_UNK data_ov022_02202060;

void func_ov022_021fe55c(void *arg0) {
    f32 temp_r0;

    temp_r0 = M2C_FIELD(&data_ov022_02202060, f32 *, 4) - ((f32) M2C_FIELD(arg0, s32 *, 0x47C) / 4096.0f);
    if (temp_r0 < M2C_FIELD(&data_ov022_02201f00, f32 *, 0xC)) {
        func_ov022_021fe5d8(arg0);
        return;
    }
    if (temp_r0 < M2C_FIELD(&data_ov022_02201f00, f32 *, 4)) {
        func_ov022_021fef64(arg0);
        return;
    }
    func_ov022_021ffa48(arg0);
}
