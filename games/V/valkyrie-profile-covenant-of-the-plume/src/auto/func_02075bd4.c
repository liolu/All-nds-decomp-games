/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_02005a60();
void func_020076b0();
void func_02007738();
void func_02007670();
void func_020075e4();
void func_02007b7c();
void func_02075f5c(void);

void func_02075bd4(s32 arg0) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r7;
    u16 temp_r2;
    u32 temp_r5;

    temp_r4 = 0xFFB0FFU / M2C_FIELD(arg0, u32 *, 0xF0);
    temp_r2 = M2C_FIELD(arg0, u16 *, 0xF8);
    temp_r5 = (u32) (temp_r4 * temp_r2) >> 5;
    temp_r7 = M2C_FIELD(arg0, s32 *, 0x120) * temp_r2 * 2;
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x128);
    if ((u32) M2C_FIELD(arg0, u16 *, 0xF4) >= 2U) {
        func_02005a60(temp_r0, temp_r7);
        func_02005a60(M2C_FIELD(arg0, s32 *, 0x12C), temp_r7);
        func_020076b0((1 << M2C_FIELD(arg0, u8 *, 0x13D)) | (1 << M2C_FIELD(arg0, u8 *, 0x13E)), 0);
        func_02007738((s32) M2C_FIELD(arg0, u8 *, 0x13D), 1, M2C_FIELD(arg0, s32 *, 0x128), 1, 0,
                      (s32) ((u32) (M2C_FIELD(arg0, s32 *, 0x120) * M2C_FIELD(arg0, u16 *, 0xF8)) >> 1),
                      (s32) (M2C_FIELD(arg0, s32 *, 0x138) + 0x800) >> 0xC, 0, temp_r4, 0);
        func_02007738((s32) M2C_FIELD(arg0, u8 *, 0x13E), 1, M2C_FIELD(arg0, s32 *, 0x12C), 1, 0,
                      (s32) ((u32) (M2C_FIELD(arg0, s32 *, 0x120) * M2C_FIELD(arg0, u16 *, 0xF8)) >> 1),
                      (s32) (M2C_FIELD(arg0, s32 *, 0x138) + 0x800) >> 0xC, 0, temp_r4, 0x7F);
    } else {
        func_02005a60(temp_r0, temp_r7);
        func_020076b0(1 << M2C_FIELD(arg0, u8 *, 0x13D), 0);
        func_02007738((s32) M2C_FIELD(arg0, u8 *, 0x13D), 1, M2C_FIELD(arg0, s32 *, 0x128), 1, 0,
                      (s32) ((u32) (M2C_FIELD(arg0, s32 *, 0x120) * M2C_FIELD(arg0, u16 *, 0xF8)) >> 1),
                      (s32) (M2C_FIELD(arg0, s32 *, 0x138) + 0x800) >> 0xC, 0, temp_r4, 0x40);
    }
    func_02007670(0, temp_r5, temp_r5, func_02075f5c, 0);
    if ((u32) M2C_FIELD(arg0, u16 *, 0xF4) >= 2U) {
        func_020075e4((1 << M2C_FIELD(arg0, u8 *, 0x13D)) | (1 << M2C_FIELD(arg0, u8 *, 0x13E)), 0, 1, 0);
    } else {
        func_020075e4(1 << M2C_FIELD(arg0, u8 *, 0x13D), 0, 1, 0);
    }
    func_02007b7c(1);
}
