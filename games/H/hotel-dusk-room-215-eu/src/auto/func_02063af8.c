#include "m2c.h"

void func_020292dc();
s32 func_0205ab0c();
void func_020293fc();
void func_02029518();
void func_0205ab8c();
s32 func_0205abc4();
void func_0205ac2c();
void func_0205a3b4();
s32 func_0205a494();
void func_0205ab54();
void func_020878d4();
void func_0204e3e4();
s32 func_02065420();
void func_0205a548();
void func_0205a1c4();
s32 func_020596b8();
s32 func_02059c6c();
void func_0209cd1c();
void func_02063a08();
void func_02063a58();
extern M2C_UNK data_02100ddc;
extern M2C_UNK data_02101a58;
extern M2C_UNK data_02102d5c;
extern M2C_UNK data_02102e5c;

void func_02063af8(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r5;
    s32 temp_r5_2;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x13C);
    switch (temp_r0) {
        case 0:
            func_020292dc(M2C_FIELD(arg0, s32 *, 0x130), 0xFFFE);
            temp_r5 = func_0205ab0c(M2C_FIELD(arg0, s32 *, 0x134), M2C_FIELD(arg0, s32 *, 0x140));
            func_020293fc(M2C_FIELD(arg0, s32 *, 0x130), 0xB, 0);
            func_02029518(M2C_FIELD(arg0, s32 *, 0x130), 0, (s32) M2C_FIELD(arg0, u16 *, 0x162),
                          (s32) M2C_FIELD(arg0, u16 *, 0x164), (s32) (s16) temp_r5);
            M2C_FIELD(arg0, u32 *, 0x13C) = 1U;
            M2C_FIELD(arg0, s32 *, 0x14C) = 0x7D;
            return;
        case 1:
            func_0205ab8c(M2C_FIELD(arg0, s32 *, 0x134), 0xA);
            M2C_FIELD(arg0, u32 *, 0x13C) = 2U;
            return;
        case 2:
            if (func_0205abc4(M2C_FIELD(arg0, s32 *, 0x134)) == 0) {
                return;
            }
            func_0205ac2c(M2C_FIELD(arg0, s32 *, 0x134), 1);
            func_0205a3b4(M2C_FIELD(arg0, s32 *, 0x134), M2C_FIELD(arg0, s32 *, 0x140));
            M2C_FIELD(arg0, u32 *, 0x13C) = 3U;
            return;
        case 3:
            if (func_0205a494(M2C_FIELD(arg0, s32 *, 0x134)) != 0) {
                M2C_FIELD(arg0, u32 *, 0x13C) = 4U;
            }
            return;
        case 4:
            func_0205ab54(M2C_FIELD(arg0, s32 *, 0x134), 0xA);
            M2C_FIELD(arg0, u32 *, 0x13C) = 5U;
            return;
        case 5:
            if (func_0205abc4(M2C_FIELD(arg0, s32 *, 0x134)) != 0) {
                M2C_FIELD(arg0, u32 *, 0x13C) = 6U;
            }
            return;
        case 6:
            func_020292dc(M2C_FIELD(arg0, s32 *, 0x130), 0xFFFE);
            temp_r5_2 = func_0205ab0c(M2C_FIELD(arg0, s32 *, 0x134), M2C_FIELD(arg0, s32 *, 0x140));
            func_020293fc(M2C_FIELD(arg0, s32 *, 0x130), 0xC, 0);
            func_02029518(M2C_FIELD(arg0, s32 *, 0x130), 0, (s32) M2C_FIELD(arg0, u16 *, 0x162),
                          (s32) M2C_FIELD(arg0, u16 *, 0x164), (s32) (s16) temp_r5_2);
            M2C_FIELD(arg0, u32 *, 0x13C) = 7U;
            M2C_FIELD(arg0, s32 *, 0x14C) = 0x7D;
            return;
        case 7:
            M2C_FIELD(&data_02102e5c, s16 *, 0x7A) = 0;
            M2C_FIELD(&data_02102e5c, s16 *, 0x7C) = 0;
            func_020878d4(&data_02101a58, 1);
            func_0204e3e4(&data_02102d5c, 0, 4);
            func_0204e3e4(&data_02102d5c, 1, 4);
            if (func_02065420(arg0) == 0) {
                M2C_FIELD(arg0, u32 *, 0x13C) = 8U;
            }
            return;
        case 8:
            M2C_FIELD(arg0, u32 *, 0x13C) = 0xAU;
            return;
        case 10:
            func_0205ab8c(M2C_FIELD(arg0, s32 *, 0x134), 0xA);
            M2C_FIELD(arg0, u32 *, 0x13C) = 0xBU;
            return;
        case 11:
            if (func_0205abc4(M2C_FIELD(arg0, s32 *, 0x134)) == 0) {
                return;
            }
            func_0205ac2c(M2C_FIELD(arg0, s32 *, 0x134), 0);
            func_0205a548(M2C_FIELD(arg0, s32 *, 0x134));
            M2C_FIELD(arg0, u32 *, 0x13C) = 0xCU;
            func_0205a1c4(M2C_FIELD(arg0, s32 *, 0x134));
            return;
        case 12:
            if (func_020596b8(M2C_FIELD(arg0, s32 *, 0x134), arg1, arg2, arg3) != 0) {
                M2C_FIELD(arg0, u32 *, 0x13C) = 0xEU;
            }
            return;
        case 13:
            if (func_02059c6c(M2C_FIELD(arg0, s32 *, 0x134), arg1, arg2, arg3) != 0) {
                M2C_FIELD(arg0, u32 *, 0x13C) = 0xEU;
            }
            return;
        case 14:
            func_0205ab54(M2C_FIELD(arg0, s32 *, 0x134), 0xA);
            M2C_FIELD(arg0, u32 *, 0x13C) = 0xFU;
            return;
        case 15:
            if (func_0205abc4(M2C_FIELD(arg0, s32 *, 0x134)) == 0) {
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x138) = 1;
            M2C_FIELD(arg0, u32 *, 0x13C) = 2U;
            func_0209cd1c(&data_02100ddc, M2C_FIELD(arg0, s32 *, 0x134));
            func_02063a08(arg0);
            func_02063a58(arg0);
            return;
            return;
    }
}
