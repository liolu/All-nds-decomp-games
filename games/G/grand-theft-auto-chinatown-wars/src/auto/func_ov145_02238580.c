/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov145_02235fb4();
void func_ov145_02236024();
void func_ov145_02235f28();
extern M2C_UNK data_021e1a3c;

void func_ov145_02238580(void) {
    s32 temp_r2;

    if (M2C_FIELD(&data_021e1a3c, void **, 4) != NULL) {
        temp_r2 = M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), s32 *, 0xA0);
        if ((u32) (temp_r2 - 7) <= 3U) {
            func_ov145_02235fb4((s32) M2C_FIELD(&data_021e1a3c, void **, 4));
            return;
        }
        if ((u32) (temp_r2 - 0xC) <= 7U) {
            func_ov145_02236024((s32) M2C_FIELD(&data_021e1a3c, void **, 4));
            return;
        }
        func_ov145_02235f28((s32) M2C_FIELD(&data_021e1a3c, void **, 4));
    }
}
