/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_020a80cc();
void func_ov070_022293f0();
void func_020b8824();
void func_02016c74();
void func_020a2a3c();
void func_ov070_022295f0();
void func_02002a58();
void func_ov070_022295fc();
void func_ov070_02227e20();
void func_ov070_02226380();
void func_020ad988();
void func_ov070_02229640();
void func_ov070_022296ac();
void func_ov070_022296d4();
void func_ov070_02227fec();
void func_ov070_0222972c();
void func_020b01b8();
void func_020a3818();
void func_02001970();
void func_ov070_02229824();
void func_01fff558();
void func_020b61e8();
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov070_0222eae0;
extern M2C_UNK data_ov070_0222f060;

void func_ov070_022294bc(void *arg0) {
    s32 sp38[3];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];

    func_020a80cc(&data_021ec7a8, 1);
    func_ov070_022293f0(sp30, arg0 + 0x1174);
    func_020b8824(sp30, 3);
    func_02016c74(sp30);
    func_020a2a3c(sp28, 0, 0);
    func_ov070_022295f0(arg0 + 0x1174, sp28);
    func_02002a58(sp28);
    func_ov070_022295fc(arg0 + 0x1174, 0xFF);
    func_ov070_02227e20(arg0 + 0xFF8);
    func_ov070_02226380(arg0 + 0x179C);
    M2C_FIELD(arg0, s32 *, 0x1C80) = (s32) (M2C_FIELD(arg0, s32 *, 0x1C80) + 1);
    func_020ad988(&data_021ec67c, 0, 0, 1, 1);
    M2C_FIELD(arg0, s8 *, 0xF0) = 0;
    if (M2C_FIELD(arg0, s32 *, 0xE0) == 5) {
        func_ov070_02229640(arg0 + 0x179C, 0x32, 0x46);
        func_ov070_022296ac(arg0 + 0x179C, 1);
        func_ov070_022296d4(arg0 + 0x179C, 5);
        func_ov070_02227fec(sp20, arg0 + 0xD0);
        func_ov070_0222972c(arg0 + 0x179C, 0xF0, sp20, 4, 2, 3, 1, 0xB4, 0);
        func_020b01b8(sp20);
        func_020a3818(sp38, &data_ov070_0222eae0);
        func_02001970(sp1C, 0x50000);
        func_ov070_02229824(arg0 + 0x179C, sp38, sp1C);
    }
    func_01fff558(sp14, arg0, *(PAIR8 *) (&data_ov070_0222f060));
    func_020b61e8(&data_021ebfe2, 0x3C, sp14);
    func_02002a58(sp14);
}
