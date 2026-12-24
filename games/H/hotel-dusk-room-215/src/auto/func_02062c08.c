#include "m2c.h"

void func_02028240();
s32 func_02059e58();
void func_02028360();
void func_0202847c();
void func_02059ed8();
s32 func_02059f10();
void func_02059f78();
void func_02059700();
s32 func_020597e0();
void func_02059ea0();
void func_020860c0();
void func_0204d77c();
s32 func_02064530();
void func_02059894();
void func_02059510();
s32 func_02058a04();
s32 func_02058fb8();
void func_0209b1d8();
void func_02062b18();
void func_02062b68();
extern M2C_UNK data_020fd8fc;
extern M2C_UNK data_020fe578;
extern M2C_UNK data_020ff87c;
extern M2C_UNK data_020ff97c;

void func_02062c08(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r5;
    s32 temp_r5_2;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x13C);
    switch (temp_r0) {
        case 0:
            func_02028240(M2C_FIELD(arg0, s32 *, 0x130), 0xFFFE);
            temp_r5 = func_02059e58(M2C_FIELD(arg0, s32 *, 0x134), M2C_FIELD(arg0, s32 *, 0x140));
            func_02028360(M2C_FIELD(arg0, s32 *, 0x130), 0xB, 0);
            func_0202847c(M2C_FIELD(arg0, s32 *, 0x130), 0, (s32) M2C_FIELD(arg0, u16 *, 0x162),
                          (s32) M2C_FIELD(arg0, u16 *, 0x164), (s32) (s16) temp_r5);
            M2C_FIELD(arg0, u32 *, 0x13C) = 1U;
            M2C_FIELD(arg0, s32 *, 0x14C) = 0x7D;
            return;
        case 1:
            func_02059ed8(M2C_FIELD(arg0, s32 *, 0x134), 0xA);
            M2C_FIELD(arg0, u32 *, 0x13C) = 2U;
            return;
        case 2:
            if (func_02059f10(M2C_FIELD(arg0, s32 *, 0x134)) == 0) {
                return;
            }
            func_02059f78(M2C_FIELD(arg0, s32 *, 0x134), 1);
            func_02059700(M2C_FIELD(arg0, s32 *, 0x134), M2C_FIELD(arg0, s32 *, 0x140));
            M2C_FIELD(arg0, u32 *, 0x13C) = 3U;
            return;
        case 3:
            if (func_020597e0(M2C_FIELD(arg0, s32 *, 0x134)) != 0) {
                M2C_FIELD(arg0, u32 *, 0x13C) = 4U;
            }
            return;
        case 4:
            func_02059ea0(M2C_FIELD(arg0, s32 *, 0x134), 0xA);
            M2C_FIELD(arg0, u32 *, 0x13C) = 5U;
            return;
        case 5:
            if (func_02059f10(M2C_FIELD(arg0, s32 *, 0x134)) != 0) {
                M2C_FIELD(arg0, u32 *, 0x13C) = 6U;
            }
            return;
        case 6:
            func_02028240(M2C_FIELD(arg0, s32 *, 0x130), 0xFFFE);
            temp_r5_2 = func_02059e58(M2C_FIELD(arg0, s32 *, 0x134), M2C_FIELD(arg0, s32 *, 0x140));
            func_02028360(M2C_FIELD(arg0, s32 *, 0x130), 0xC, 0);
            func_0202847c(M2C_FIELD(arg0, s32 *, 0x130), 0, (s32) M2C_FIELD(arg0, u16 *, 0x162),
                          (s32) M2C_FIELD(arg0, u16 *, 0x164), (s32) (s16) temp_r5_2);
            M2C_FIELD(arg0, u32 *, 0x13C) = 7U;
            M2C_FIELD(arg0, s32 *, 0x14C) = 0x7D;
            return;
        case 7:
            M2C_FIELD(&data_020ff97c, s16 *, 0x7A) = 0;
            M2C_FIELD(&data_020ff97c, s16 *, 0x7C) = 0;
            func_020860c0(&data_020fe578, 1);
            func_0204d77c(&data_020ff87c, 0, 4);
            func_0204d77c(&data_020ff87c, 1, 4);
            if (func_02064530(arg0) == 0) {
                M2C_FIELD(arg0, u32 *, 0x13C) = 8U;
            }
            return;
        case 8:
            M2C_FIELD(arg0, u32 *, 0x13C) = 0xAU;
            return;
        case 10:
            func_02059ed8(M2C_FIELD(arg0, s32 *, 0x134), 0xA);
            M2C_FIELD(arg0, u32 *, 0x13C) = 0xBU;
            return;
        case 11:
            if (func_02059f10(M2C_FIELD(arg0, s32 *, 0x134)) == 0) {
                return;
            }
            func_02059f78(M2C_FIELD(arg0, s32 *, 0x134), 0);
            func_02059894(M2C_FIELD(arg0, s32 *, 0x134));
            M2C_FIELD(arg0, u32 *, 0x13C) = 0xCU;
            func_02059510(M2C_FIELD(arg0, s32 *, 0x134));
            return;
        case 12:
            if (func_02058a04(M2C_FIELD(arg0, s32 *, 0x134), arg1, arg2, arg3) != 0) {
                M2C_FIELD(arg0, u32 *, 0x13C) = 0xEU;
            }
            return;
        case 13:
            if (func_02058fb8(M2C_FIELD(arg0, s32 *, 0x134), arg1, arg2, arg3) != 0) {
                M2C_FIELD(arg0, u32 *, 0x13C) = 0xEU;
            }
            return;
        case 14:
            func_02059ea0(M2C_FIELD(arg0, s32 *, 0x134), 0xA);
            M2C_FIELD(arg0, u32 *, 0x13C) = 0xFU;
            return;
        case 15:
            if (func_02059f10(M2C_FIELD(arg0, s32 *, 0x134)) == 0) {
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x138) = 1;
            M2C_FIELD(arg0, u32 *, 0x13C) = 2U;
            func_0209b1d8(&data_020fd8fc, M2C_FIELD(arg0, s32 *, 0x134));
            func_02062b18(arg0);
            func_02062b68(arg0);
            return;
            return;
    }
}
