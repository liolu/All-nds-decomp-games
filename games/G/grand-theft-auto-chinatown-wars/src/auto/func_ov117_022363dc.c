/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0205e854();
void func_ov117_0223b2b0();
s32 func_ov117_02235c68();
void func_0200c3dc();
void func_020659d8();
s32 func_020632d0();
void func_02067830();
void func_ov117_0223b20c();
void func_0200c408();
void func_0200c420();
void func_0205e8f4();
void func_0205e7e8();
void func_02065cd0();
void func_02011128();
extern M2C_UNK data_021818e4;
extern M2C_UNK data_021e1244;
extern M2C_UNK data_021e1864;
extern M2C_UNK data_021e1884;
extern M2C_UNK data_021e1964;
extern s8 data_021e1a04;
extern M2C_UNK data_021e273c;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_ov117_022363dc(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];
    s32 sp8[2];
    s32 temp_r0;
    s32 temp_r0_2;
    void *temp_r1;
    void *temp_r2;

    func_0205e854(arg0 + 0x730, 0, 0, 0, 0, 0);
    (*(s32 *) sp10)           = arg1 << 0xC;
    M2C_FIELD(sp10, s32 *, 4) = arg2 << 0xC;
    func_ov117_0223b2b0(arg0, sp10, sp3C);
    func_0200c3dc(M2C_FIELD(arg0, s32 *, 0x474), func_ov117_02235c68(arg0, M2C_FIELD(arg0, s32 *, 0x90), 0xB));
    M2C_FIELD(arg0, s8 *, 0xC5)            = 0;
    M2C_FIELD(&data_021e1884, s8 *, 0x19)  = 1;
    data_021e1a04                          = 1;
    M2C_FIELD(&data_021e1864, s32 *, 0x10) = (*(s32 *) sp3C);
    M2C_FIELD(&data_021e1864, s32 *, 0x14) = M2C_FIELD(sp3C, s32 *, 4);
    M2C_FIELD(&data_021e1864, s32 *, 0x18) = M2C_FIELD(sp3C, s32 *, 8);
    M2C_FIELD(&data_021e1864, s32 *, 0x20) = -1;
    M2C_FIELD(&data_021e1864, s8 *, 0x1C)  = 0xB;
    func_020659d8(&data_021e1244, -1);
    (*(s32 *) sp24)           = (*(s32 *) sp3C);
    M2C_FIELD(sp24, s32 *, 4) = M2C_FIELD(sp3C, s32 *, 4);
    M2C_FIELD(sp24, s32 *, 8) = M2C_FIELD(sp3C, s32 *, 8);
    temp_r1                   = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4)));
    temp_r2                   = temp_r1 + 0x30;
    (*(s32 *) sp30)           = M2C_FIELD(temp_r1, s32 *, 0x30);
    M2C_FIELD(sp30, s32 *, 4) = M2C_FIELD(temp_r2, s32 *, 4);
    M2C_FIELD(sp30, s32 *, 8) = M2C_FIELD(temp_r2, s32 *, 8);
    func_020632d0(&data_021e1244, temp_r1, sp30, sp24, 0, 0);
    if (M2C_FIELD(arg0, s32 *, 0xDE0) != 0) {
        (*(s32 *) sp18)           = M2C_FIELD(&data_021e1964, s32 *, 0);
        M2C_FIELD(sp18, s32 *, 4) = M2C_FIELD(&data_021e1964, s32 *, 4);
        M2C_FIELD(sp18, s32 *, 8) = M2C_FIELD(&data_021e1964, s32 *, 8);
        func_02067830(M2C_FIELD(arg0, s32 *, 0xDE0), sp18);
    }
    func_ov117_0223b20c(arg0, sp3C, sp10);
    M2C_FIELD(sp8, u16 *, 4) = (u16) ((*(s32 *) sp10) >> 0xC);
    M2C_FIELD(sp8, u16 *, 6) = (u16) (M2C_FIELD(sp10, s32 *, 4) >> 0xC);
    M2C_FIELD(sp8, u16 *, 0) = (u16) M2C_FIELD(sp8, u16 *, 4);
    M2C_FIELD(sp8, u16 *, 2) = (u16) M2C_FIELD(sp8, u16 *, 6);
    temp_r0                  = M2C_FIELD(arg0, s32 *, 0x744);
    if (temp_r0 != 0) {
        func_0200c408(temp_r0, (s32) (s16) M2C_FIELD(sp8, u16 *, 0), (s32) (s16) M2C_FIELD(sp8, u16 *, 2));
    }
    temp_r0_2 = M2C_FIELD(arg0, s32 *, 0x744);
    if (temp_r0_2 != 0) {
        func_0200c420(temp_r0_2, 1);
    }
    func_0205e8f4(arg0 + 0x730, 0);
    func_0205e7e8(arg0 + 0x730);
    if (M2C_FIELD(&data_021e273c, s32 *, 0x18) != 0xC) {
        func_02065cd0(&data_021e1244);
    }
    func_02011128(&data_021818e4, 0x18C, 0x7F);
}
