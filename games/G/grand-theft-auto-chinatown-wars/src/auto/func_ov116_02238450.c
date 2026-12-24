/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_01ff897c();
void func_0206e820();
void func_0206f30c();
void func_0206f768();
extern M2C_UNK data_021e263c;
extern M2C_UNK data_021f1e94;
extern s32 data_027e02cc;

void func_ov116_02238450(void *arg0) {
    s32 var_r2;

    if (M2C_FIELD(arg0, u8 *, 0x391) == 0) {
        M2C_FIELD(arg0, s32 *, 0x544) = 0;
    }
    func_01ff897c((data_027e02cc - M2C_FIELD(arg0, s32 *, 0x54C)) << 0xC, 0xA);
    var_r2 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0x544) >= 3) {
        M2C_FIELD(arg0, s32 *, 0x544) = 0;
        if ((s32) M2C_FIELD(arg0, s32 *, 0x548) <
            (s32) M2C_FIELD((arg0 + (M2C_FIELD(arg0, s32 *, 0x38C) * 4)), s32 *, 0x8B8)) {
            M2C_FIELD(arg0, s32 *, 0x548) += 1;
            var_r2 = 1;
        }
    }
    M2C_FIELD(arg0, s32 *, 0x544) += 1;
    if (var_r2 == 0) {
        M2C_FIELD(arg0, s32 *, 0x308) = 5;
        M2C_FIELD(arg0, s32 *, 0x54C) = (s32) data_027e02cc;
        if ((M2C_FIELD(&data_021e263c, s32 *, 0x18) != 0) && (M2C_FIELD(&data_021f1e94, s32 *, 0x28) == 0) &&
            (M2C_FIELD(&data_021f1e94, u8 *, 0x18) == 0)) {
            func_0206e820(M2C_FIELD(&data_021e263c, s32 *, 0x18));
            M2C_FIELD(M2C_FIELD(&data_021e263c, s32 *, 0x18), s32 *, 0x16C) = 0x4FF;
            func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0x1B, 0, 0, /* extra? */ 0);
            func_0206f768(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0);
        }
    }
}
