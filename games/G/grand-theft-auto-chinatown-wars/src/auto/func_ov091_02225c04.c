/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020af454();
void func_ov091_02225d70();
void func_020bcfa0();
void func_020b785c();
void func_02016c74();
void func_020b8824();
void func_020a3818();
void func_020a6d30();
void func_020b40d4();
void func_020a71f4();
void func_020b7bc4();
void func_020b8bfc();
void func_020a7004();
void func_020b7848();
void func_020bcec4();
void func_020abc28();
void func_02016c68();
void func_020acb28();
void func_01fff558();
void func_ov091_02223c58();
void func_020abc14();
void func_ov091_02225e38();
void func_02002a58();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov091_02226dd0;
extern M2C_UNK data_ov091_02227408;
extern M2C_UNK data_ov091_02227410;

void func_ov091_02225c04(s32 arg0) {
    s32 sp58[3];
    s32 sp50[2];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];

    func_020af454(arg0);
    func_ov091_02225d70(arg0 + 0x300);
    func_020bcfa0(sp50, &data_021ebfe9, arg0 + 0x4D0, 0, 1, 0);
    func_020b785c(arg0 + 0x4D8, sp50);
    func_02016c74(sp50);
    func_020b8824(arg0 + 0x4D8, 8);
    func_020a3818(sp58, &data_ov091_02226dd0);
    func_020a6d30(arg0 + 0x4D8, sp58, 0, 0);
    func_020b40d4(arg0 + 0x4D8, 0xBE);
    func_020a71f4(arg0 + 0x4D8, 0);
    func_020b7bc4(arg0 + 0x4D8, 1);
    func_020b8bfc(arg0 + 0x4D8, 0x20);
    func_020a7004(arg0 + 0x4D8, 0, 0, 1, 1, 1, 0, 0, 0, 0);
    func_020b7848(sp48, arg0 + 0x4D8);
    func_020bcec4(sp40, &data_021ebfe9, 1, sp48, -1, 0, 0);
    func_020abc28(arg0 + 0x4C8, sp40);
    func_02016c68(sp40);
    func_02016c74(sp48);
    func_020acb28(arg0 + 0x4C8, 1);
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov091_02227410));
    func_ov091_02223c58(sp30, arg0 + 0x300);
    func_020abc14(sp28, arg0 + 0x4C8);
    func_020b7848(sp20, arg0 + 0x4D8);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov091_02227408));
    func_ov091_02225e38(arg0 + 0x4E8, sp38, sp30, sp28, sp20, sp18);
    func_02002a58(sp18);
    func_02016c74(sp20);
    func_02016c68(sp28);
    func_02016c68(sp30);
    func_02002a58(sp38);
}
