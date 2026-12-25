/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02005a7c();
void func_02003620();
void func_020036e0();
void func_020037a0();
void func_02003860();
void func_02003680();
void func_02003740();
void func_02003800();
void func_020038c0();
void func_ov009_020bec38(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;
    u8 temp_r0_2;

    if (((u32) (M2C_FIELD(arg0, u8 *, 0x28) << 0x1F) >> 0x1F) != 0) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 0x1C);
        if (temp_r0 != 0) {
            temp_r5 = M2C_FIELD(arg0, u8 *, 0x20) * M2C_FIELD(arg0, u8 *, 0x21) * 2;
            func_02005a7c(temp_r0, temp_r5);
            temp_r0_2 = M2C_FIELD(arg0, u8 *, 0x22);
            switch (temp_r0_2) {
                default:
                    break;
                case 0:
                    func_02003620(M2C_FIELD(arg0, s32 *, 0x1C), 0, temp_r5);
                    break;
                case 1:
                    func_020036e0(M2C_FIELD(arg0, s32 *, 0x1C), 0, temp_r5);
                    break;
                case 2:
                    func_020037a0(M2C_FIELD(arg0, s32 *, 0x1C), 0, temp_r5);
                    break;
                case 3:
                    func_02003860(M2C_FIELD(arg0, s32 *, 0x1C), 0, temp_r5);
                    break;
                case 4:
                    func_02003680(M2C_FIELD(arg0, s32 *, 0x1C), 0, temp_r5);
                    break;
                case 5:
                    func_02003740(M2C_FIELD(arg0, s32 *, 0x1C), 0, temp_r5);
                    break;
                case 6:
                    func_02003800(M2C_FIELD(arg0, s32 *, 0x1C), 0, temp_r5);
                    break;
                case 7:
                    func_020038c0(M2C_FIELD(arg0, s32 *, 0x1C), 0, temp_r5);
                    break;
            }
            M2C_FIELD(arg0, u8 *, 0x28) = (u8) (M2C_FIELD(arg0, u8 *, 0x28) & ~1);
        }
    }
}
