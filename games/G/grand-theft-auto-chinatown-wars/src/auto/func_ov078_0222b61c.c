/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02016cf0();
void func_020abc28();
void func_020a719c();
void func_020ac40c();
void func_020abf54();
void func_020a723c();
void func_020a7004();
void func_020a71f4();
void func_020ad15c();
void func_020abffc();
s32 func_ov078_022244f4();
void func_020ac2f0();
void func_020ad218();
void func_020ac32c();
void func_020ad208();
void func_020ac300();
void func_02002008();
void func_02001c34();
void func_02001c54();
void func_02001970();
s32 func_02001960();
s32 func_020abf24();
void func_020aab70();
extern M2C_UNK data_ov078_02231000;

void func_ov078_0222b61c(s32 arg0, s32 arg1) {
    s32 sp28[3];
    s32 sp24[1];
    s32 sp20[1];
    s32 sp1C[1];
    s32 sp18[1];

    func_02016cf0(arg0, &data_ov078_02231000);
    func_020abc28(arg0 + 0x1C, arg1);
    func_020a719c(arg0 + 0x1C, 0);
    func_020ac40c(arg0 + 0x1C, 0);
    func_020abf54(arg0 + 0x1C, 0x32);
    func_020a723c(arg0 + 0x1C, 2);
    func_020a7004(arg0 + 0x1C, 0, 0, 0, 1, 0, 1, 0, 0, 0);
    func_020a71f4(arg0 + 0x1C, 0);
    func_020ad15c(arg0 + 0x1C, 0, 0xB);
    func_020abffc(arg0 + 0x1C, 5, -1, 0);
    func_020ac2f0(arg0 + 0x1C, func_ov078_022244f4(0x1E));
    func_020ad218(arg0 + 0x1C, 0x19);
    func_020ac32c(arg0 + 0x1C, 1, 0);
    func_020ad208(arg0 + 0x1C, 0x32);
    func_020ac300(arg0 + 0x1C, 0);
    M2C_FIELD(arg0, s32 *, 0x34) = 0;
    func_02002008(sp1C, 0);
    func_02002008(sp20, 0);
    func_02002008(sp24, 0);
    func_02001c34(sp28, sp24, sp20, sp1C);
    func_02001c54(arg0 + 0x38, sp28);
    func_02001970(sp18, 0x02710000);
    func_02001960(arg0 + 0x48, sp18);
    M2C_FIELD(arg0, s8 *, 0x4C) = 0;
    M2C_FIELD(arg0, s8 *, 0x4D) = 0;
    M2C_FIELD(arg0, s8 *, 0x4E) = 0;
    func_020aab70(arg0 + 0x30, 8, 8, 0xD, 0xC, func_020abf24(arg0 + 0x1C), 0x4C4);
}
