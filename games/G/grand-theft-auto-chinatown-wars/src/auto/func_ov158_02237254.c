/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020538f4();
void func_0200c420();
void func_0200c408();
void func_ov158_02237254(s32 arg0, s32 arg1) {
    s32 temp_r0_2;
    u32 temp_r0;
    void *temp_r0_3;

    func_020538f4(arg0, arg1);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0xB0);
    switch (temp_r0) {
        case 0:
        case 1:
        case 2:
            break;
        case 3:
        case 5:
        case 6:
            temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x124);
            if (M2C_FIELD(arg0, s32 *, 0xB4) == temp_r0_2) {
                func_0200c420(temp_r0_2, 0);
                func_0200c408(M2C_FIELD(arg0, s32 *, 0x124), 0xAE, 0x16C);
                func_0200c420(M2C_FIELD(arg0, s32 *, 0x130), 1);
                func_0200c420(M2C_FIELD(arg0, s32 *, 0x140), 1);
                M2C_FIELD(arg0, s8 *, 0xE7) = 1;
                func_0200c420(M2C_FIELD(arg0, s32 *, 0x128), 0);
            }
            break;
        case 4:
            temp_r0_3 = M2C_FIELD(arg0, void **, 0x120);
            if (M2C_FIELD(temp_r0_3, u8 *, 0xC) != 0) {
                func_0200c408((s32) temp_r0_3, 0x81, 0xEA);
            }
            break;
    }
    M2C_FIELD(arg0, s32 *, 0xB4) = 0;
}
