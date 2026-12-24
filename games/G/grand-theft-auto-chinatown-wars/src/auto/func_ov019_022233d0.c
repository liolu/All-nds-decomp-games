/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_ov019_02223568();
s32 func_020ad9e8();
void func_020ad9fc();
void func_020ad988();
void func_020ad9d0();
void func_020bf1c0();
void func_020a3818();
void func_ov019_022235c0();
void func_020a1684();
void func_020a1664();
void func_020a17e8();
void func_ov019_0222364c();
void func_ov019_022236e8();
void func_020abcc4();
s32 func_020a74d8();
void func_02016c74();
s32 func_020b7bf4();
void func_ov019_02223cfc();
void func_020b785c();
void func_020a6d30();
void func_020a7564();
void func_020b7cc0();
void func_020170a4();
s32 func_020a1988();
void func_020a239c();
void func_020af480();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217fe0;
extern M2C_UNK data_ov019_02224634;
extern M2C_UNK data_ov019_02224640;
extern M2C_UNK data_ov019_0222464c;
extern M2C_UNK data_ov019_02224998;
extern M2C_UNK data_ov019_02224c58;

void func_ov019_022233d0(void *arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r5;
    s32 var_r5;

    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    M2C_FIELD(arg0, s32 *, 0x38) = 0;
    M2C_FIELD(arg0, s32 *, 0x7C) = 0;
    M2C_FIELD(arg0, s8 *, 0x2C)  = 0;
    M2C_FIELD(arg0, s8 *, 0x2D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x3D)  = 0;
    M2C_FIELD(arg0, s8 *, 0x3E)  = 0;
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    func_ov019_02223568(&data_ov000_02217fe0, 1);
    M2C_FIELD(arg0, s32 *, 0x80) = func_020ad9e8(&data_021ec67c);
    func_020ad9fc(&data_021ec67c, 0xA);
    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    func_020ad9d0(&data_021ec67c, 0);
    func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
    func_020a3818(sp38, &data_ov019_0222464c);
    func_020a3818(sp44, &data_ov019_02224640);
    func_ov019_022235c0(arg0 + 0x74, sp44, sp38);
    func_020a1684(arg0 + 0x74, 1);
    func_020a1664(arg0 + 0x74, 1);
    func_020a17e8(arg0 + 0x74, 1, 1, 0, 0, 0);
    func_ov019_0222364c(arg0);
    func_ov019_022236e8(arg0);
    func_020abcc4(sp18, &data_021ec67c);
    temp_r5 = func_020a74d8(sp18);
    func_02016c74(sp18);
    if (temp_r5 != 0) {
        func_020abcc4(sp10, &data_021ec67c);
        if (func_020b7bf4(sp10) != 5) {
            var_r5 = 1;
        } else {
            var_r5 = 0;
        }
        func_02016c74(sp10);
        if (var_r5 != 0) {
            func_ov019_02223cfc(arg0);
        } else {
            func_020abcc4(sp8, &data_021ec67c);
            func_020b785c(arg0 + 0x44, sp8);
            func_02016c74(sp8);
            func_020a3818(sp2C, &data_ov019_02224634);
            func_020a6d30(arg0 + 0x44, sp2C, 0, 0);
            func_020a3818(sp20, (s32) ((M2C_UNK *) ((s8 *) &data_ov019_02224998 + (0xC * M2C_FIELD(arg0, s32 *, 0x1C)))));
            func_020a7564(arg0 + 0x44, sp20);
            func_020b7cc0(arg0 + 0x44, 0xFF);
        }
    } else {
        func_ov019_02223cfc(arg0);
    }
    func_020170a4(1);
    func_020a239c(func_020a1988(0), 0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov019_02224c58));
}
