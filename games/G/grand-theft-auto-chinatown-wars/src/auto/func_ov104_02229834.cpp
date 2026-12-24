/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_020bcfa0(...);
void func_020b785c(...);
void func_02016c74(...);
void func_020b8824(...);
void func_020a3818(...);
void func_020a6d30(...);
void func_020a7564(...);
void func_020b7848(...);
void func_020bcec4(...);
void func_020abc28(...);
void func_02016c68(...);
void func_020af7e4(...);
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov104_0222b20c;
extern M2C_UNK data_ov104_0222b218;

void func_ov104_02229834(s8 *arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp1C[2];
    s32 sp14[2];
    s32 spC[2];

    func_020bcfa0(sp1C, &data_021ebfe9, arg0 + 0x50, 0, 1, 0);
    func_020b785c(arg0 + 0x58, sp1C);
    func_02016c74(sp1C);
    func_020b8824(arg0 + 0x58, 3);
    func_020a3818(sp30, &data_ov104_0222b20c);
    func_020a6d30(arg0 + 0x58, sp30, 0, 0);
    func_020a3818(sp24, &data_ov104_0222b218);
    func_020a7564(arg0 + 0x58, sp24);
    func_020b7848(sp14, arg0 + 0x58);
    func_020bcec4(spC, &data_021ebfe9, 1, sp14, -1, 0, 0);
    func_020abc28(arg0 + 0x48, spC);
    func_02016c68(spC);
    func_02016c74(sp14);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x18);
}
}
