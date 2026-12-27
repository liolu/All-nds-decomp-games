#include "m2c.h"

M2C_UNK func_ov008_021ce870(); /* extern */
extern s32 data_ov008_021fe3d0;
extern M2C_UNK func_ov008_021e9910;

void func_ov008_021e9920(void *arg0) {
    if (data_ov008_021fe3d0 == 1) {
        return;
    }
    data_ov008_021fe3d0 = 1;
    func_ov008_021ce870(M2C_FIELD(arg0, s32 *, 0xC), &func_ov008_021e9910, 0);
    data_ov008_021fe3d0 = 0;
}
