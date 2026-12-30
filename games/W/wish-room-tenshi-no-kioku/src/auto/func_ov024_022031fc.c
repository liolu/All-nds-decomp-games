#include "m2c.h"

s32 func_01ff9880();
s32 func_020833ec();
s32 func_0208394c();
void func_0208b5ac();
void func_01ff98f8();
s32 func_0208c610();
s32 func_020979fc();
s32 func_020977d4();
void func_0208c6f8();
extern M2C_UNK data_020fea78;
extern u16 data_0211020c;
extern M2C_UNK data_ov024_02203d20;
extern M2C_UNK data_ov024_02203d3c;
extern M2C_UNK data_ov024_02203d74;
extern M2C_UNK data_ov024_02203d80;
extern M2C_UNK data_ov024_02203d88;
extern M2C_UNK data_ov024_02203d98;
extern M2C_UNK data_ov024_02203da0;
extern M2C_UNK data_ov024_02203da8;
extern M2C_UNK data_ov024_02203db4;
extern M2C_UNK data_ov024_02203dbc;
extern M2C_UNK data_ov024_02203dc4;

void func_ov024_022031fc(void *arg0) {
    func_01ff9880(arg0 + 0x584, &data_ov024_02203d20, &data_ov024_02203d3c);
    func_020833ec(&data_020fea78, 6, 0xC, &data_ov024_02203d74, &data_ov024_02203d80, arg0 + 0x584);
    func_0208394c(&data_020fea78, 6, 0xC, -1, -1);
    func_020833ec(&data_020fea78, 6, 0xD, &data_ov024_02203d88, &data_ov024_02203d98, arg0 + 0x584);
    func_0208394c(&data_020fea78, 6, 0xD, -1, -1);
    func_020833ec(&data_020fea78, 6, 0xF, &data_ov024_02203da0, 0, arg0 + 0x584);
    func_0208394c(&data_020fea78, 6, 0xF, -1, -1);
    func_0208b5ac(arg0 + 0x458, &data_ov024_02203da8, 6, arg0 + 0x584);
    func_01ff98f8(arg0 + 0x584);
    M2C_FIELD(arg0, s16 *, 0x534) = (s16) func_0208c610(arg0 + 0x458, &data_ov024_02203db4);
    if ((func_020979fc(&data_0211020c, 0xE) != 0) || (func_020977d4(&data_0211020c, 0x2E) == 0)) {
        func_0208c6f8(arg0 + 0x458, (s32) M2C_FIELD(arg0, s16 *, 0x534), 0);
    }
    M2C_FIELD(arg0, s16 *, 0x536) = (s16) func_0208c610(arg0 + 0x458, &data_ov024_02203dbc);
    if (((s32) data_0211020c >= 5) || (func_020977d4(&data_0211020c, 0x28) == 0) ||
        (func_020979fc(&data_0211020c, 0x1C) != 0)) {
        func_0208c6f8(arg0 + 0x458, (s32) M2C_FIELD(arg0, s16 *, 0x536), 0);
    }
    M2C_FIELD(arg0, s16 *, 0x538) = (s16) func_0208c610(arg0 + 0x458, &data_ov024_02203dc4);
    if ((func_020977d4(&data_0211020c, 0x33) != 0) && (func_020979fc(&data_0211020c, 0x31) == 0)) {
        return;
    }
    func_0208c6f8(arg0 + 0x458, (s32) M2C_FIELD(arg0, s16 *, 0x538), 0);
}
