/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov009_020c5e4c();
extern void *data_020b8ba0;

void func_ov009_020c0274(void *arg0, s32 arg1) {
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r2;
    void *temp_r4;
    s32 v18;
    s32 v20;

    temp_r0 = M2C_FIELD(data_020b8ba0, void **, 4);
    if (temp_r0 != 0) {
        temp_r4 = M2C_FIELD(temp_r0, void **, 0xF4);
        if (temp_r4 != 0) {
            temp_r0_2 = M2C_FIELD(arg0, void **, 0x18);
            if (temp_r0_2 != 0) {
                if (M2C_FIELD(arg0, s32 *, 0x20) == 1) {
                    if (arg1 != 1) {
                        M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0), M2C_UNK(**)(void *, M2C_UNK), 0x58)(temp_r0_2, 0);
                        v20                             = M2C_FIELD(temp_r4, s32 *, 0x20);
                        temp_r1                         = M2C_FIELD(arg0, void **, 0x18);
                        v18                             = M2C_FIELD(temp_r4, s32 *, 0x18);
                        M2C_FIELD(temp_r1, s32 *, 0x90) = v18;
                        M2C_FIELD(temp_r1, s32 *, 0x98) = v20;
                        func_ov009_020c5e4c((s32) M2C_FIELD(arg0, void **, 0x18));
                    }
                } else if (arg1 == 1) {
                    M2C_FIELD(M2C_FIELD(temp_r0_2, void **, 0), M2C_UNK(**)(void *, M2C_UNK), 0x5C)(temp_r0_2, 0);
                    v20                               = M2C_FIELD(temp_r4, s32 *, 0x20);
                    temp_r1_2                         = M2C_FIELD(arg0, void **, 0x18);
                    v18                               = M2C_FIELD(temp_r4, s32 *, 0x18);
                    M2C_FIELD(temp_r1_2, s32 *, 0x90) = v18;
                    M2C_FIELD(temp_r1_2, s32 *, 0x98) = v20;
                    func_ov009_020c5e4c((s32) M2C_FIELD(arg0, void **, 0x18));
                }
                if (arg1 == 0) {
                    temp_r1_3                        = M2C_FIELD(arg0, void **, 0x18);
                    M2C_FIELD(temp_r1_3, u8 *, 0xB0) = (u8) ((M2C_FIELD(temp_r1_3, u8 *, 0xB0) & ~1) | 1);
                } else {
                    temp_r2                                                = M2C_FIELD(arg0, void **, 0x18);
                    M2C_FIELD(temp_r2, u8 *, 0xB0)                         = (u8) (M2C_FIELD(temp_r2, u8 *, 0xB0) & ~1);
                    M2C_FIELD(M2C_FIELD(arg0, void **, 0x18), s32 *, 0xAC) = 0;
                }
                M2C_FIELD(arg0, s32 *, 0x20) = arg1;
            }
        }
    }
}
