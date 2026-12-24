/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02016cf0();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020b8824();
void func_020a75ac();
s32 func_020b40f4();
void func_020b7d30();
void func_ov066_02225f10();
void func_020b79c4();
void func_020a723c();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov066_0222715c;
extern M2C_UNK data_ov066_02227ca8;

void func_ov066_022261d0(s32 arg0, s32 arg1) {
    s32 sp10[3];
    s32 sp8[2];

    func_02016cf0(arg0, &data_ov066_02227ca8);
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    func_020bcfa0(sp8, &data_021ebfe9, arg1, 0, 1, 0);
    func_020b785c(arg0 + 0x1C, sp8);
    func_02016c74(sp8);
    func_020a3818(sp10, &data_ov066_0222715c);
    func_020a6d30(arg0 + 0x1C, sp10, 0, 0);
    func_020b40d4(arg0 + 0x1C, 0xFA);
    func_020b8824(arg0 + 0x1C, 0x18);
    func_020a75ac(arg0 + 0x1C, 0);
    M2C_FIELD(arg0, s8 *, 0x3C) = 0;
    if ((func_020b40f4(&data_021ec67c) > 0x5A) && (func_020b40f4(&data_021ec67c) < 0x10E)) {
        M2C_FIELD(arg0, s32 *, 0x38) = 0x19;
    } else {
        M2C_FIELD(arg0, s32 *, 0x38) = 0xF;
    }
    func_020b7d30(arg0 + 0x1C, M2C_FIELD(arg0, s32 *, 0x38));
    func_ov066_02225f10(arg0, 1);
    func_020b79c4(arg0 + 0x1C, 0xD);
    func_020a723c(arg0 + 0x1C, 1);
}
