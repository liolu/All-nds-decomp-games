/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_0204e330();
void func_0207d508();
void func_ov006_020d550c();
void func_0204ffe4();
extern s32 data_020b8260;
extern M2C_UNK data_ov006_020ee7bc;

s32 func_ov006_020daf04(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_6;
    s32 temp_r1;
    s32 var_r0;
    u8 temp_r0_5;
    void *temp_r0_4;
    void *temp_r0_7;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
    switch (temp_r0) {                              /* irregular */
        default:
            return temp_r0;
        case 0:
            temp_r0_6 = func_0204e330(0x60);
            if (temp_r0_6 != 0) {
                func_0207d508(temp_r0_6);
                *(M2C_UNK *) temp_r0_6 = &data_ov006_020ee7bc;
            }
            M2C_FIELD(arg0, void **, 0x2C) = (void *) temp_r0_6;
            func_ov006_020d550c(temp_r0_6);
            func_0204ffe4(data_020b8260, temp_r0_6);
            temp_r0_2                    = M2C_FIELD(arg0, s32 *, 0x1C) + 1;
            M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0_2;
            return temp_r0_2;
        case 1:
            temp_r0_4 = M2C_FIELD(arg0, void **, 0x2C);
            temp_r1   = M2C_FIELD(temp_r0_4, s32 *, 0x5C);
            if (temp_r1 == 0) {
                return (s32) temp_r0_4;
            }
            var_r0 = -1;
            if (temp_r1 != -1) {
                var_r0 = 1;
            }
            M2C_FIELD(arg0, s32 *, 0x8C) = var_r0;
            temp_r0_3                    = M2C_FIELD(arg0, s32 *, 0x1C) + 1;
            M2C_FIELD(arg0, s32 *, 0x1C) = temp_r0_3;
            return temp_r0_3;
        case 2:
            temp_r0_7 = M2C_FIELD(arg0, void **, 0x2C);
            M2C_FIELD(M2C_FIELD(temp_r0_7, void **, 0), M2C_UNK(**)(void *, M2C_UNK), 0x1C)(temp_r0_7, 0);
            M2C_FIELD(arg0, void **, 0x2C) = NULL;
            M2C_FIELD(arg0, s32 *, 0x18)   = 0;
            temp_r0_5                      = M2C_FIELD(arg0, u8 *, 0x14) | 1;
            M2C_FIELD(arg0, u8 *, 0x14)    = temp_r0_5;
            return (s32) temp_r0_5;
    }
}
