/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
void func_02016cf0();
void func_020a2e2c();
void func_02016cbc();
void func_ov078_0222da20();
s32 func_020af6c4();
void func_020af7e4();
void func_ov078_0222a5e4();
void func_020a3818();
void func_ov078_0222a5f0();
void func_ov078_0222a608();
void func_020b400c();
void func_ov078_0222a62c();
void func_020a2660();
void func_01fff558();
void func_ov078_0222a700();
void func_02002a58();
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_0222fe44;
extern M2C_UNK data_ov078_0222fe50;
extern M2C_UNK data_ov078_0222fe5c;
extern M2C_UNK data_ov078_0222fe68;
extern M2C_UNK data_ov078_0222fe74;
extern M2C_UNK data_ov078_02231450;
extern M2C_UNK data_ov078_02231b60;
extern M2C_UNK data_ov078_02231b84;
extern M2C_UNK data_ov078_02232340;

void func_ov078_0222d8f4(s32 arg0, s32 arg1) {
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];

    func_02016cf0(arg0, &data_ov078_02231b60);
    func_020a2e2c(1, 0);
    func_02016cbc(arg0 + 0x84, arg1);
    func_ov078_0222da20(arg0);
    M2C_FIELD(arg0, s32 *, 0x34) = func_020af6c4(arg0, &data_ov078_02231b84, 0x46);
    func_020af7e4(arg0, M2C_FIELD(arg0, s32 *, 0x34), 0x16);
    func_ov078_0222a5e4(&data_ov078_02232340, arg0, arg0 + 0x34);
    func_020a3818(sp58, &data_ov078_0222fe44);
    func_ov078_0222a5f0(&data_ov078_02232340, sp58, 0x122);
    func_020a3818(sp40, &data_ov078_0222fe74);
    func_020a3818(sp4C, &data_ov078_0222fe68);
    func_ov078_0222a608(&data_ov078_02232340, sp4C, sp40);
    func_020b400c(sp20, &data_021ec67c);
    func_020a3818(sp34, &data_ov078_0222fe5c);
    func_ov078_0222a62c(&data_ov078_02232340, sp20, sp34, 0x131, 0, 0x1E);
    func_020a2660(sp20);
    func_020b400c(sp18, arg0 + 0x38);
    func_020a3818(sp28, &data_ov078_0222fe50);
    func_ov078_0222a62c(&data_ov078_02232340, sp18, sp28, 0x82, 0, 0x1E);
    func_020a2660(sp18);
    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov078_02231450));
    func_ov078_0222a700(&data_ov078_02232340, sp10, 0x12C, 1, -1, 0, 0, 1);
    func_02002a58(sp10);
}
