/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020bceb8(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020a7004(...);
void func_020a7298(...);
void func_020a3818(...);
void func_020abd84(...);
void func_020a719c(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov053_022261c0;

void func_ov053_022252f4(s8 *arg0) {
    s32 sp20[3];
    s32 sp18[2];

    M2C_FIELD(arg0, s32 *, 0x74) = (s32) (0x1E);
    M2C_FIELD(arg0, s32 *, 0x78) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x7C) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x70) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x80) = (s32) (3);
    M2C_FIELD(arg0, s8 *, 0x6C)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x6D)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x6E)  = (s8) (0);
    func_020bceb8(sp18, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x94, sp18);
    func_02016c68(sp18);
    func_020a7004(arg0 + 0x94, 1, 1, 1, 1, 1, 1, 1, 1, 0);
    func_020a7298(arg0 + 0x94, 0);
    func_020a3818(sp20, &data_ov053_022261c0);
    func_020abd84(arg0 + 0x94, sp20, 1);
    func_020a719c(arg0 + 0x94, 1);
}
}
