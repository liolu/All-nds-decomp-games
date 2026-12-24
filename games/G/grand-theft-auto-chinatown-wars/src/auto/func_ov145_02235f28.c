/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020627e4();
void func_0206e820();
void func_0206f30c();
void func_020515b8();
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e1a48;
extern M2C_UNK data_021e263c;

void func_ov145_02235f28(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 0x3A0);
    if (temp_r2 == 4) {
        M2C_FIELD(arg0, s32 *, 0x3A0) = 5;
        func_020627e4((s32) &data_021e1a48);
        func_0206e820(M2C_FIELD(&data_021e263c, s32 *, 0x18));
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 8, 0x6E, 0x58, /* extra? */ 0x561);
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 8, 0xE1, 0x28, /* extra? */ 0x548);
        func_0206f30c(M2C_FIELD(&data_021e263c, s32 *, 0x18), 8, 0xB9, 0xF, /* extra? */ 0x562);
        return;
    } else if (temp_r2 == 0) {
        func_020515b8((s32) &data_021e1a3c, 0, 0, 0, /* extra? */ 0, /* extra? */ 0);
        return;
    }
}
