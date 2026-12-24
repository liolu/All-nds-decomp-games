/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c5ec();
extern M2C_UNK data_021e4bec;

void func_0209a008(void *arg0) {
    s32 temp_r4;

    if (M2C_FIELD(arg0, u8 *, 0x12) != 0) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x1B8) * 0x14;
        func_0200c5ec((s32) ((s8 *) &data_021e4bec + temp_r4), (s32) (arg0 + 4));
        func_0200c5ec((s32) ((s8 *) &data_021e4bec + temp_r4), (s32) (arg0 + 0x14));
        if (M2C_FIELD(arg0, u8 *, 0x1BC) != 0) {
            func_0200c5ec((s32) ((s8 *) &data_021e4bec + temp_r4), (s32) (arg0 + 0x24));
        }
    }
}
