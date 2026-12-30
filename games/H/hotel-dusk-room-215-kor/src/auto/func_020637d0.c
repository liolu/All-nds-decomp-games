#include "m2c.h"

void func_02028cb8();
s32 func_0205a7b0();
void func_02028dd8();
void func_02028ef4();
void func_0205a830();
s32 func_0205a868();
void func_0205a8d0();
void func_0205a058();
s32 func_0205a138();
void func_0205a7f8();
void func_02086de0();
void func_0204e078();
s32 func_020650f8();
void func_0205a1ec();
void func_02059e68();
s32 func_0205935c();
s32 func_02059910();
void func_0209cc84();
void func_020636e0();
void func_02063730();
extern M2C_UNK data_020fdd3c;
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_020ffcc0;
extern M2C_UNK data_020ffdc0;

void func_020637d0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r5;
    s32 temp_r5_2;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x13C);
    switch (temp_r0) {
        case 0:
            func_02028cb8(M2C_FIELD(arg0, s32 *, 0x130), 0xFFFE);
            temp_r5 = func_0205a7b0(M2C_FIELD(arg0, s32 *, 0x134), M2C_FIELD(arg0, s32 *, 0x140));
            func_02028dd8(M2C_FIELD(arg0, s32 *, 0x130), 0xB, 0);
            func_02028ef4(M2C_FIELD(arg0, s32 *, 0x130), 0, (s32) M2C_FIELD(arg0, u16 *, 0x162),
                          (s32) M2C_FIELD(arg0, u16 *, 0x164), (s32) (s16) temp_r5);
            M2C_FIELD(arg0, u32 *, 0x13C) = 1U;
            M2C_FIELD(arg0, s32 *, 0x14C) = 0x7D;
            return;
        case 1:
            func_0205a830(M2C_FIELD(arg0, s32 *, 0x134), 0xA);
            M2C_FIELD(arg0, u32 *, 0x13C) = 2U;
            return;
        case 2:
            if (func_0205a868(M2C_FIELD(arg0, s32 *, 0x134)) == 0) {
                return;
            }
            func_0205a8d0(M2C_FIELD(arg0, s32 *, 0x134), 1);
            func_0205a058(M2C_FIELD(arg0, s32 *, 0x134), M2C_FIELD(arg0, s32 *, 0x140));
            M2C_FIELD(arg0, u32 *, 0x13C) = 3U;
            return;
        case 3:
            if (func_0205a138(M2C_FIELD(arg0, s32 *, 0x134)) != 0) {
                M2C_FIELD(arg0, u32 *, 0x13C) = 4U;
            }
            return;
        case 4:
            func_0205a7f8(M2C_FIELD(arg0, s32 *, 0x134), 0xA);
            M2C_FIELD(arg0, u32 *, 0x13C) = 5U;
            return;
        case 5:
            if (func_0205a868(M2C_FIELD(arg0, s32 *, 0x134)) != 0) {
                M2C_FIELD(arg0, u32 *, 0x13C) = 6U;
            }
            return;
        case 6:
            func_02028cb8(M2C_FIELD(arg0, s32 *, 0x130), 0xFFFE);
            temp_r5_2 = func_0205a7b0(M2C_FIELD(arg0, s32 *, 0x134), M2C_FIELD(arg0, s32 *, 0x140));
            func_02028dd8(M2C_FIELD(arg0, s32 *, 0x130), 0xC, 0);
            func_02028ef4(M2C_FIELD(arg0, s32 *, 0x130), 0, (s32) M2C_FIELD(arg0, u16 *, 0x162),
                          (s32) M2C_FIELD(arg0, u16 *, 0x164), (s32) (s16) temp_r5_2);
            M2C_FIELD(arg0, u32 *, 0x13C) = 7U;
            M2C_FIELD(arg0, s32 *, 0x14C) = 0x7D;
            return;
        case 7:
            M2C_FIELD(&data_020ffdc0, s16 *, 0x7A) = 0;
            M2C_FIELD(&data_020ffdc0, s16 *, 0x7C) = 0;
            func_02086de0(&data_020fe9bc, 1);
            func_0204e078(&data_020ffcc0, 0, 4);
            func_0204e078(&data_020ffcc0, 1, 4);
            if (func_020650f8(arg0) == 0) {
                M2C_FIELD(arg0, u32 *, 0x13C) = 8U;
            }
            return;
        case 8:
            M2C_FIELD(arg0, u32 *, 0x13C) = 0xAU;
            return;
        case 10:
            func_0205a830(M2C_FIELD(arg0, s32 *, 0x134), 0xA);
            M2C_FIELD(arg0, u32 *, 0x13C) = 0xBU;
            return;
        case 11:
            if (func_0205a868(M2C_FIELD(arg0, s32 *, 0x134)) == 0) {
                return;
            }
            func_0205a8d0(M2C_FIELD(arg0, s32 *, 0x134), 0);
            func_0205a1ec(M2C_FIELD(arg0, s32 *, 0x134));
            M2C_FIELD(arg0, u32 *, 0x13C) = 0xCU;
            func_02059e68(M2C_FIELD(arg0, s32 *, 0x134));
            return;
        case 12:
            if (func_0205935c(M2C_FIELD(arg0, s32 *, 0x134), arg1, arg2, arg3) != 0) {
                M2C_FIELD(arg0, u32 *, 0x13C) = 0xEU;
            }
            return;
        case 13:
            if (func_02059910(M2C_FIELD(arg0, s32 *, 0x134), arg1, arg2, arg3) != 0) {
                M2C_FIELD(arg0, u32 *, 0x13C) = 0xEU;
            }
            return;
        case 14:
            func_0205a7f8(M2C_FIELD(arg0, s32 *, 0x134), 0xA);
            M2C_FIELD(arg0, u32 *, 0x13C) = 0xFU;
            return;
        case 15:
            if (func_0205a868(M2C_FIELD(arg0, s32 *, 0x134)) == 0) {
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x138) = 1;
            M2C_FIELD(arg0, u32 *, 0x13C) = 2U;
            func_0209cc84(&data_020fdd3c, M2C_FIELD(arg0, s32 *, 0x134));
            func_020636e0(arg0);
            func_02063730(arg0);
            return;
            return;
    }
}
