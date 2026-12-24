/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020110b4();
void func_ov159_02235674();
void func_02007ac4();
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e263c;
extern M2C_UNK data_027e0118;

void func_ov159_02235604(void *arg0) {
    s32 temp_r1;

    if (M2C_FIELD(&data_021e263c, s32 *, 0x34) != 3) {
        func_020110b4((s32) &data_021818e4, 0x225, 0x64, 2, /* extra? */ 2, /* extra? */ 0, /* extra? */ 0);
    }
    M2C_FIELD(arg0, s8 *, 0xC8) = 0;
    M2C_FIELD(arg0, s8 *, 0xBA) = 0;
    func_ov159_02235674((s32) arg0, 3);
    M2C_FIELD(&data_021e263c, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0xCC)           = 0;
    temp_r1                                = M2C_FIELD(arg0, s32 *, 0xA0);
    if (temp_r1 != 0) {
        func_02007ac4((s32) &data_027e0118, temp_r1, 0);
        M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    }
}
