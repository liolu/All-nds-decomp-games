/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov013_02222248();
s32 func_ov013_02222370();
void func_020a8364();
extern M2C_UNK data_021ec7a8;

void func_ov013_022222f4(s32 arg0) {
    M2C_FIELD(arg0, s32 *, 0x824) += 1;
    M2C_FIELD(arg0, s32 *, 0x81C) = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x81C) < 0x10) {
        do {
            if ((func_ov013_02222370(func_ov013_02222248(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x81C)),
                                     M2C_FIELD(arg0, s32 *, 0x824)) != 0) &&
                (M2C_FIELD(arg0, u8 *, 0x829) == 0)) {
                func_020a8364((s32) &data_021ec7a8, 0x4DC, 0, 0xD2, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1,
                              /* extra? */ 1);
            }
            M2C_FIELD(arg0, s32 *, 0x81C) += 1;
        } while ((s32) M2C_FIELD(arg0, s32 *, 0x81C) < 0x10);
    }
}
