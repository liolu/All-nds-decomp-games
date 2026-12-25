/* compiler: 2.0/sp2p2 */
#include "m2c.h"

extern const u8 data_ov002_020f18b0[];
extern const u8 data_ov002_020f18b1[];
extern const u8 data_ov002_020f18b2[];
extern const u8 data_ov002_020f18b3[];
extern const u8 data_ov002_020f1900[];
extern const u8 data_ov002_020f1990[];
extern const u8 data_ov002_020f1ad0[];
extern const u8 data_ov002_020f1ad4[];
extern const u8 data_ov002_020f1ad8[];
extern const u8 data_ov002_020f1adc[];
extern const u8 data_ov002_020f1ae0[];

void func_ov002_020de648(s8 arg0, void *arg1, s32 arg2) {
    s32 temp_r5;
    s32 temp_r5_2;

    M2C_FIELD(arg1, s8 *, 0) = arg0;
    M2C_FIELD(arg1, u8 *, 1) = data_ov002_020f18b0[arg0 * 4];
    M2C_FIELD(arg1, u8 *, 3) = data_ov002_020f18b1[arg0 * 4];
    M2C_FIELD(arg1, s8 *, 2) = 0;
    if (arg2 == 1) {
        temp_r5                      = arg0 * 0x14;
        M2C_FIELD(arg1, s32 *, 0xC)  = *(s32 *) (data_ov002_020f1ad0 + temp_r5);
        M2C_FIELD(arg1, s32 *, 0x10) = *(s32 *) (data_ov002_020f1ad4 + temp_r5);
        M2C_FIELD(arg1, s32 *, 0x14) = *(s32 *) (data_ov002_020f1ad8 + temp_r5);
    }
    temp_r5_2                    = arg0 * 0x14;
    M2C_FIELD(arg1, s32 *, 0x18) = *(s32 *) (data_ov002_020f1adc + temp_r5_2);
    M2C_FIELD(arg1, s32 *, 0x1C) = *(s32 *) (data_ov002_020f1ae0 + temp_r5_2);
    M2C_FIELD(arg1, void **, 4)  = (void *) (data_ov002_020f1990 + data_ov002_020f18b2[arg0 * 4] * 0x10);
    M2C_FIELD(arg1, void **, 8)  = (void *) (data_ov002_020f1900 + data_ov002_020f18b3[arg0 * 4] * 0x10);
}
