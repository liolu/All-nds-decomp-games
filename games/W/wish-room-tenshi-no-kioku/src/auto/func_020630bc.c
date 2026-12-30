#include "m2c.h"

void func_02028320();
s32 func_0205a2d8();
void func_02028440();
void func_0202855c();
void func_0205a358();
s32 func_0205a390();
void func_0205a3f8();
void func_02059b80();
s32 func_02059c60();
void func_0205a320();
void func_02086510();
void func_0204dbfc();
s32 func_020649e4();
void func_02059d14();
void func_02059990();
s32 func_02058e84();
s32 func_02059438();
void func_0209b1e0();
void func_02062fcc();
void func_0206301c();
extern M2C_UNK data_020fddfc;
extern M2C_UNK data_020fea78;
extern M2C_UNK data_020ffd7c;
extern M2C_UNK data_020ffe7c;

void func_020630bc(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r5;
    s32 temp_r5_2;
    u32 temp_r0;

    temp_r0 = M2C_FIELD(arg0, u32 *, 0x13C);
    switch (temp_r0) {
        case 0:
            func_02028320(M2C_FIELD(arg0, s32 *, 0x130), 0xFFFE);
            temp_r5 = func_0205a2d8(M2C_FIELD(arg0, s32 *, 0x134), M2C_FIELD(arg0, s32 *, 0x140));
            func_02028440(M2C_FIELD(arg0, s32 *, 0x130), 0xB, 0);
            func_0202855c(M2C_FIELD(arg0, s32 *, 0x130), 0, (s32) M2C_FIELD(arg0, u16 *, 0x162),
                          (s32) M2C_FIELD(arg0, u16 *, 0x164), (s32) (s16) temp_r5);
            M2C_FIELD(arg0, u32 *, 0x13C) = 1U;
            M2C_FIELD(arg0, s32 *, 0x14C) = 0x7D;
            return;
        case 1:
            func_0205a358(M2C_FIELD(arg0, s32 *, 0x134), 0xA);
            M2C_FIELD(arg0, u32 *, 0x13C) = 2U;
            return;
        case 2:
            if (func_0205a390(M2C_FIELD(arg0, s32 *, 0x134)) == 0) {
                return;
            }
            func_0205a3f8(M2C_FIELD(arg0, s32 *, 0x134), 1);
            func_02059b80(M2C_FIELD(arg0, s32 *, 0x134), M2C_FIELD(arg0, s32 *, 0x140));
            M2C_FIELD(arg0, u32 *, 0x13C) = 3U;
            return;
        case 3:
            if (func_02059c60(M2C_FIELD(arg0, s32 *, 0x134)) != 0) {
                M2C_FIELD(arg0, u32 *, 0x13C) = 4U;
            }
            return;
        case 4:
            func_0205a320(M2C_FIELD(arg0, s32 *, 0x134), 0xA);
            M2C_FIELD(arg0, u32 *, 0x13C) = 5U;
            return;
        case 5:
            if (func_0205a390(M2C_FIELD(arg0, s32 *, 0x134)) != 0) {
                M2C_FIELD(arg0, u32 *, 0x13C) = 6U;
            }
            return;
        case 6:
            func_02028320(M2C_FIELD(arg0, s32 *, 0x130), 0xFFFE);
            temp_r5_2 = func_0205a2d8(M2C_FIELD(arg0, s32 *, 0x134), M2C_FIELD(arg0, s32 *, 0x140));
            func_02028440(M2C_FIELD(arg0, s32 *, 0x130), 0xC, 0);
            func_0202855c(M2C_FIELD(arg0, s32 *, 0x130), 0, (s32) M2C_FIELD(arg0, u16 *, 0x162),
                          (s32) M2C_FIELD(arg0, u16 *, 0x164), (s32) (s16) temp_r5_2);
            M2C_FIELD(arg0, u32 *, 0x13C) = 7U;
            M2C_FIELD(arg0, s32 *, 0x14C) = 0x7D;
            return;
        case 7:
            M2C_FIELD(&data_020ffe7c, s16 *, 0x7A) = 0;
            M2C_FIELD(&data_020ffe7c, s16 *, 0x7C) = 0;
            func_02086510(&data_020fea78, 1);
            func_0204dbfc(&data_020ffd7c, 0, 4);
            func_0204dbfc(&data_020ffd7c, 1, 4);
            if (func_020649e4(arg0) == 0) {
                M2C_FIELD(arg0, u32 *, 0x13C) = 8U;
            }
            return;
        case 8:
            M2C_FIELD(arg0, u32 *, 0x13C) = 0xAU;
            return;
        case 10:
            func_0205a358(M2C_FIELD(arg0, s32 *, 0x134), 0xA);
            M2C_FIELD(arg0, u32 *, 0x13C) = 0xBU;
            return;
        case 11:
            if (func_0205a390(M2C_FIELD(arg0, s32 *, 0x134)) == 0) {
                return;
            }
            func_0205a3f8(M2C_FIELD(arg0, s32 *, 0x134), 0);
            func_02059d14(M2C_FIELD(arg0, s32 *, 0x134));
            M2C_FIELD(arg0, u32 *, 0x13C) = 0xCU;
            func_02059990(M2C_FIELD(arg0, s32 *, 0x134));
            return;
        case 12:
            if (func_02058e84(M2C_FIELD(arg0, s32 *, 0x134), arg1, arg2, arg3) != 0) {
                M2C_FIELD(arg0, u32 *, 0x13C) = 0xEU;
            }
            return;
        case 13:
            if (func_02059438(M2C_FIELD(arg0, s32 *, 0x134), arg1, arg2, arg3) != 0) {
                M2C_FIELD(arg0, u32 *, 0x13C) = 0xEU;
            }
            return;
        case 14:
            func_0205a320(M2C_FIELD(arg0, s32 *, 0x134), 0xA);
            M2C_FIELD(arg0, u32 *, 0x13C) = 0xFU;
            return;
        case 15:
            if (func_0205a390(M2C_FIELD(arg0, s32 *, 0x134)) == 0) {
                return;
            }
            M2C_FIELD(arg0, s32 *, 0x138) = 1;
            M2C_FIELD(arg0, u32 *, 0x13C) = 2U;
            func_0209b1e0(&data_020fddfc, M2C_FIELD(arg0, s32 *, 0x134));
            func_02062fcc(arg0);
            func_0206301c(arg0);
            return;
            return;
    }
}
