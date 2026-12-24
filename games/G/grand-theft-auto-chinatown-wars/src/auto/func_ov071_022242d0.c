/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a2e2c();
void func_020a3818();
void func_ov071_022215d0();
void func_020a17e8();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020a6d30();
void func_020b40d4();
void func_020b8824();
void func_020bceb8();
void func_020abc28();
void func_02016c68();
void func_020acb28();
void func_020ad0b8();
void func_020abd84();
void func_020a6b2c();
void func_020a7514();
void func_020a6bcc();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov071_02225c38;
extern M2C_UNK data_ov071_02225c44;
extern M2C_UNK data_ov071_02225c5c;
extern M2C_UNK data_ov071_02225c8c;
extern M2C_UNK data_ov071_02225cd4;
extern M2C_UNK data_ov071_02225ce0;

void func_ov071_022242d0(s32 arg0) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];

    func_020a2e2c(1, 0);
    func_020a3818(sp50, &data_ov071_02225c44);
    func_020a3818(sp5C, &data_ov071_02225c38);
    func_ov071_022215d0(arg0 + 0x6C, sp5C, sp50);
    func_020a3818(sp38, &data_ov071_02225ce0);
    func_020a3818(sp44, &data_ov071_02225cd4);
    func_ov071_022215d0(arg0 + 0x74, sp44, sp38);
    func_020a17e8(arg0 + 0x74, 1, 0, 0, 0, 0);
    func_020bcfa0(sp18, &data_021ebfe9, arg0 + 0x58, 0, 1, 0);
    func_020b785c(arg0 + 0x34, sp18);
    func_02016c74(sp18);
    func_020a3818(sp2C, &data_ov071_02225c8c);
    func_020a6d30(arg0 + 0x34, sp2C, 0, 0);
    func_020b40d4(arg0 + 0x34, 0x46);
    func_020b8824(arg0 + 0x34, 0x10);
    func_020bceb8(sp10, &data_021ebfe9, 1, 0);
    func_020abc28(arg0 + 0x3C, sp10);
    func_02016c68(sp10);
    func_020acb28(arg0 + 0x3C, 1);
    func_020ad0b8(arg0 + 0x3C, 2, 2);
    func_020a3818(sp20, &data_ov071_02225c5c);
    func_020abd84(arg0 + 0x3C, sp20, 1);
    func_020a6b2c(sp8, arg0 + 0x34);
    func_020a7514(arg0 + 0x3C, sp8);
    func_020a6bcc(sp8);
}
