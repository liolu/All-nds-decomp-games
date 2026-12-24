/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020bcdb4();
void func_020abc28();
void func_02016c68();
void func_020a719c();
void func_020a3818();
void func_020abd84();
void func_020abdb8();
void func_ov070_0222280c();
void func_ov070_02222818();
void func_020b400c();
s32 func_ov070_02222504();
void func_020a2660();
void func_01fff558();
void func_ov070_022225d8();
void func_02002a58();
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov070_0222eb1c;
extern M2C_UNK data_ov070_0222eb28;
extern M2C_UNK data_ov070_0222eb40;
extern M2C_UNK data_ov070_0222eb58;
extern M2C_UNK data_ov070_0222f988;
extern M2C_UNK data_ov070_02230040;

void func_ov070_022226f8(s32 arg0) {
    s32 sp54[3];
    s32 sp48[3];
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_020bcdb4(sp28, &data_021ebfe9, 6, 4, 0);
    func_020abc28(arg0 + 0x34, sp28);
    func_02016c68(sp28);
    func_020a719c(arg0 + 0x34, 1);
    func_020a3818(sp54, &data_ov070_0222eb28);
    func_020abd84(arg0 + 0x34, sp54, 1);
    func_020abdb8(arg0 + 0x34, 0x37);
    func_ov070_0222280c(&data_ov070_02230040, arg0, arg0 + 0x3C);
    func_020a3818(sp48, &data_ov070_0222eb58);
    func_ov070_02222818(&data_ov070_02230040, sp48, -0x5F);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp3C, &data_ov070_0222eb40);
    func_ov070_02222504(&data_ov070_02230040, sp20, sp3C, 0xB4, 0, 0x1E);
    func_020a2660(sp20);
    func_020b400c(sp18, arg0 + 0x34);
    func_020a3818(sp30, &data_ov070_0222eb1c);
    func_ov070_02222504(&data_ov070_02230040, sp18, sp30, 0, 0, 0x1E);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov070_0222f988));
    func_ov070_022225d8(&data_ov070_02230040, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
