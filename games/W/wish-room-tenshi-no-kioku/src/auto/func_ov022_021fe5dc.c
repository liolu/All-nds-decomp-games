#include "m2c.h"

void func_ov022_021fe658();
void func_ov022_021fefe4();
void func_ov022_021ffac8();
extern M2C_UNK data_ov022_02201f80;
extern M2C_UNK data_ov022_022020e0;

void func_ov022_021fe5dc(void *arg0) {
    f32 temp_r0;

    temp_r0 = M2C_FIELD(&data_ov022_022020e0, f32 *, 4) - ((f32) M2C_FIELD(arg0, s32 *, 0x47C) / 4096.0f);
    if (temp_r0 < M2C_FIELD(&data_ov022_02201f80, f32 *, 0xC)) {
        func_ov022_021fe658(arg0);
        return;
    }
    if (temp_r0 < M2C_FIELD(&data_ov022_02201f80, f32 *, 4)) {
        func_ov022_021fefe4(arg0);
        return;
    }
    func_ov022_021ffac8(arg0);
}
