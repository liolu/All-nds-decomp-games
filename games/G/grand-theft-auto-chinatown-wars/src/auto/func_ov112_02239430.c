/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov112_02238ec0();
void func_ov112_022391f8();
void func_020515b8();
extern M2C_UNK data_021e1a3c;

void func_ov112_02239430(void) {
    s32 temp_r1;

    if (M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), u8 *, 0xA6D) == 0) {
        temp_r1 = M2C_FIELD(M2C_FIELD(&data_021e1a3c, void **, 4), s32 *, 0xA00);
        if (temp_r1 == 2) {
            func_ov112_02238ec0((s32) M2C_FIELD(&data_021e1a3c, void **, 4));
            return;
        }
        if (temp_r1 == 4) {
            func_ov112_022391f8((s32) M2C_FIELD(&data_021e1a3c, void **, 4));
            return;
        }
        func_020515b8((s32) &data_021e1a3c, 0, 0, 0, /* extra? */ 0, /* extra? */ 0);
    }
}
