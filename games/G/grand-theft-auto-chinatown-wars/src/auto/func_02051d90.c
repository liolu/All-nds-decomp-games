/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020347e0();
s32 func_02052f40();
void func_0201f020();
s32 func_02074c5c();
void func_020515b8();
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_027e028c;
extern s32 data_027e06f4;
extern void **data_027e06f8;

void func_02051d90(void *arg0) {
    void **temp_r0;
    void **temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, void ***, 0xD10);
    if ((temp_r0 != NULL) && (M2C_FIELD(*temp_r0, s32(**)(), 8)(temp_r0) == 0)) {
        if ((M2C_FIELD(arg0, u8 *, 0xD34) != 0) && (M2C_FIELD(&data_02178a20, u8 *, 0xD) == 0)) {
            func_020347e0((s32) (&data_027e06f8)[data_027e06f4], (s32) M2C_FIELD(arg0, u8 *, 0xD33), 0, 0);
            M2C_FIELD(arg0, u8 *, 0xD34) = 0U;
        }
        temp_r0_2 = M2C_FIELD(arg0, void ***, 0xD10);
        if (temp_r0_2 != NULL) {
            M2C_FIELD(*temp_r0_2, M2C_UNK(**)(), 4)(temp_r0_2);
        }
        M2C_FIELD(arg0, void ***, 0xD10) = NULL;
        if (func_02052f40((s32) &data_021e1a3c) == 0x10) {
            func_0201f020((s32) &data_027e028c, 0, 1);
        }
        if ((M2C_FIELD(arg0, u8 *, 0xD37) != 0) && ((u32) func_02052f40((s32) arg0) >= 0x2DU) &&
            ((data_027e06f8 == NULL) || (func_02074c5c(M2C_FIELD(*data_027e06f8, s32(**)(), 0xA0)(data_027e06f8), 1) == -1))) {
            func_020515b8((s32) arg0, M2C_FIELD(arg0, s32 *, 8), 0, 0, /* extra? */ 0, /* extra? */ 0);
        }
    }
}
