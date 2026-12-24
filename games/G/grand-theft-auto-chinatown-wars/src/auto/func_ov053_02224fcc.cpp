/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020c044c(...);
void func_020c0458(...);
void func_020ad9fc(...);
void func_020bde44(...);
void func_020c1214(...);
void func_020a3818(...);
void func_ov053_02225224(...);
void func_ov053_022252b0(...);
void func_ov053_022252f4(...);
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020a6d30(...);
void func_020b40d4(...);
void func_020a854c(...);
void func_020a8364(...);
void func_020abffc(...);
void func_020af480(...);
s32 func_ov053_02224bfc(...);
void func_ov053_0222354c(...);
void func_ov053_02224c24(...);
void func_ov053_02224518(...);
void func_020c0500(...);
void func_020aa740(...);
void func_020a8108(...);
void func_020aa800(...);
void func_ov053_0222538c(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov053_02226124;
extern M2C_UNK data_ov053_0222613c;
extern M2C_UNK data_ov053_02226148;
extern M2C_UNK data_ov053_02226190;
extern M2C_UNK data_ov053_0222619c;
extern M2C_UNK data_ov053_022261b4;
extern M2C_UNK data_ov053_022261cc;
extern M2C_UNK data_ov053_022261d8;
extern M2C_UNK data_ov053_022261f0;
extern M2C_UNK data_ov053_022261fc;
extern M2C_UNK data_ov053_02226518;
extern M2C_UNK data_ov053_02226520;
extern M2C_UNK data_ov053_022266c0;

void func_ov053_02224fcc(s32 arg0) {
    s32 sp90[3];
    s32 sp84[3];
    s32 sp78[3];
    s32 sp6C[3];
    s32 sp60[3];
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 sp10[2];

    func_020c044c(&data_021ebfe9, 1);
    func_020c0458(&data_021ebfe9, 1);
    func_020ad9fc(&data_021ec67c, 0xF);
    func_020bde44(&data_021ebfe9, 0x32, 0);
    func_020c1214(&data_021ebfe9, 7, 0, 0, 0);
    func_020a3818(sp84, &data_ov053_02226148);
    func_020a3818(sp90, &data_ov053_0222613c);
    func_ov053_02225224(arg0 + 0xB4, sp90, sp84);
    func_020a3818(sp6C, &data_ov053_0222619c);
    func_020a3818(sp78, &data_ov053_02226190);
    func_ov053_02225224(arg0 + 0xBC, sp78, sp6C);
    func_020a3818(sp54, &data_ov053_022261d8);
    func_020a3818(sp60, &data_ov053_022261cc);
    func_ov053_02225224(arg0 + 0xAC, sp60, sp54);
    func_020a3818(sp3C, &data_ov053_022261fc);
    func_020a3818(sp48, &data_ov053_022261f0);
    func_ov053_02225224(arg0 + 0xCC, sp48, sp3C);
    func_ov053_022252b0(arg0);
    func_ov053_022252f4(arg0 + 0x14C);
    M2C_FIELD(arg0, s32 *, 0x344) = (s32) (0);
    func_020bcfa0(sp10, &data_021ebfe9, arg0 + 0x3C0, 0, 1, 0);
    func_020b785c(arg0 + 0x3B8, sp10);
    func_02016c74(sp10);
    func_020a3818(sp30, &data_ov053_022261b4);
    func_020a6d30(arg0 + 0x3B8, sp30, 1, 0);
    func_020b40d4(arg0 + 0x3B8, 0x15E);
    func_020a854c(&data_021ec7a8, 0x4D6, 0, 0xD2, 0, 1);
    if (M2C_FIELD(arg0, u8 *, 0xD4) == 1) {
        func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 0, 1, 1, 1);
        func_020abffc(&data_021ec67c, 0x15, 0xF, 0);
        func_020abffc(&data_021ec67c, 8, -1, 0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov053_022266c0));
        return;
    }
    if (func_ov053_02224bfc(arg0) != 0) {
        func_020a8364(&data_021ec7a8, 0x4CE, 0, 0xD2, 0, 1, 1, 1);
        func_020c0458(&data_021ebfe9, 0);
        func_ov053_0222354c(arg0);
        func_ov053_02224c24(arg0);
        func_ov053_02224518(arg0);
        func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226520));
        return;
    }
    func_020a8364(&data_021ec7a8, 0x4C3, 0, 0xD2, 0, 1, 1, 1);
    func_020c0500(&data_021ebfe9, 1);
    func_020aa740(sp18);
    func_020a3818(sp24, &data_ov053_02226124);
    func_020a8108(&data_021ec7a8, sp24, 0, 0x4DA, 9, sp18);
    func_020aa800(sp18);
    func_ov053_0222538c(arg0);
    func_020af480(arg0, *(PAIR8 *) (&data_ov053_02226518));
}
}
