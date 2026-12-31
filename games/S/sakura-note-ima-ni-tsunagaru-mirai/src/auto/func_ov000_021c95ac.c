/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_0202ec9c();
void func_0202ee88();
void func_ov000_021c3358();
extern M2C_UNK data_020b0580;

void func_ov000_021c95ac(s32 arg0) {
    s32 temp_r0;
    s32 temp_r0_2;

    temp_r0 = M2C_FIELD(arg0, s32 *, 0x67C);
    if (temp_r0 == 0) {
        M2C_FIELD(arg0, s32 *, 0x714) = 8;
        temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x9C0);
        switch (temp_r0_2) {
        default:
            M2C_FIELD(arg0, s32 *, 0x998) = func_0202ec9c(&data_020b0580, 0xE, 0, 0x7F, 0);
            break;
        case 1:
            M2C_FIELD(arg0, s32 *, 0x998) = func_0202ec9c(&data_020b0580, 0x10, 1, 0x7F, 0);
            break;
        case 2:
            M2C_FIELD(arg0, s32 *, 0x998) = func_0202ec9c(&data_020b0580, 0xF, 1, 0x7F, 0);
            break;
        }
    } else if (temp_r0 == 6) {
        func_0202ee88(&data_020b0580, M2C_FIELD(arg0, s32 *, 0x998));
    }
    func_ov000_021c3358(arg0);
}
