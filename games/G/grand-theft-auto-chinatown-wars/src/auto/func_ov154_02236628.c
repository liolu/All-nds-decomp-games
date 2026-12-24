/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov154_02235bbc();
void func_0206f7d4();
extern M2C_UNK data_021e263c;
extern s32 data_021ebff0;

void func_ov154_02236628(void *arg0) {
    if (M2C_FIELD(arg0, u8 *, 0xA4) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x468) != 0) {
            M2C_FIELD(arg0, u8 *, 0xA4) = 1U;
            data_021ebff0               = 1;
            func_ov154_02235bbc((s32) arg0, 1);
            M2C_FIELD(arg0, s32 *, 0xA0) = 0x1C;
        } else if (M2C_FIELD(arg0, s32 *, 0xA8) == 0) {
            if (M2C_FIELD(&data_021e263c, s32 *, 0x18) != 0) {
                func_0206f7d4(M2C_FIELD(&data_021e263c, s32 *, 0x18), 0x535, 0, 0, /* extra? */ 0, /* extra? */ 0,
                              /* extra? */ 0);
            }
            M2C_FIELD(arg0, s32 *, 0xA8) = 0x3C;
        }
    }
    M2C_FIELD(arg0, s8 *, 0x4B3)  = 0;
    M2C_FIELD(arg0, s8 *, 0x4B1)  = 0;
    M2C_FIELD(arg0, s8 *, 0x4B2)  = 0;
    M2C_FIELD(arg0, s8 *, 0x4B0)  = 0;
    M2C_FIELD(arg0, s8 *, 0x4B4)  = 0;
    M2C_FIELD(arg0, s8 *, 0x4B5)  = 0;
    M2C_FIELD(arg0, s32 *, 0x4BC) = 0;
}
