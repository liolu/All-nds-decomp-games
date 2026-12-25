/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02000fd0();
void func_ov005_020c0a0c();
extern u16 data_020b8258;

void func_ov005_020c233c(void *arg0) {
    s32 temp_r2;
    s32 temp_r1;
    s32 temp_r1_3;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r2;
    s32 var_r3;
    s32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u8 *, 0x6D);
    switch (temp_r0) {
        case 1:
            temp_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s16 *, 0x18);
            temp_r1 = M2C_FIELD(arg0, s32 *, 0x60);
            if (temp_r2 == temp_r1) {
                M2C_FIELD(arg0, u8 *, 0x6D) = 0U;
                return;
            }
            if ((s32) temp_r2 < temp_r1) {
                M2C_FIELD(arg0, u8 *, 0x6D) = 2U;
                var_r0                      = temp_r1 - temp_r2;
            } else {
                M2C_FIELD(arg0, u8 *, 0x6D) = 3U;
                var_r0                      = temp_r2 - temp_r1;
            }
            var_r0_2 = func_02000fd0(var_r0, (s32) M2C_FIELD(arg0, s16 *, 0x68));
            if (var_r0_2 == 0) {
                var_r0_2 = 1;
            }
            M2C_FIELD(arg0, s32 *, 0x64) = var_r0_2;
            return;
        case 2:
            var_r3 = (M2C_FIELD(arg0, s32 *, 0x64) * data_020b8258) + M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s16 *, 0x18);
            if (var_r3 >= M2C_FIELD(arg0, s32 *, 0x60)) {
                var_r3                      = M2C_FIELD(arg0, s32 *, 0x60);
                M2C_FIELD(arg0, u8 *, 0x6D) = 0U;
            }
            func_ov005_020c0a0c((s32) M2C_FIELD(arg0, void **, 0x20), (s32) (s16) var_r3);
            return;
        case 3:
            temp_r1_3 = M2C_FIELD(arg0, s32 *, 0x60);
            var_r2 = M2C_FIELD(M2C_FIELD(arg0, void **, 0x20), s16 *, 0x18) - (M2C_FIELD(arg0, s32 *, 0x64) * data_020b8258);
            if (var_r2 <= temp_r1_3) {
                var_r2                      = temp_r1_3;
                M2C_FIELD(arg0, u8 *, 0x6D) = 0U;
            }
            func_ov005_020c0a0c((s32) M2C_FIELD(arg0, void **, 0x20), (s32) (s16) var_r2);
            return;
    }
}
