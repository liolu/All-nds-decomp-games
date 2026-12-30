#include "m2c.h"

s32 func_01ff9880();
s32 func_02083cbc();
s32 func_0208421c();
void func_0208cd48();
void func_01ff98f8();
s32 func_0208ddac();
s32 func_02099458();
s32 func_02099230();
void func_0208de94();
extern M2C_UNK data_020fe9bc;
extern u16 data_021105f8;
extern M2C_UNK data_ov024_022047a8;
extern M2C_UNK data_ov024_022047c4;
extern M2C_UNK data_ov024_022047fc;
extern M2C_UNK data_ov024_02204808;
extern M2C_UNK data_ov024_02204810;
extern M2C_UNK data_ov024_02204820;
extern M2C_UNK data_ov024_02204828;
extern M2C_UNK data_ov024_02204830;
extern M2C_UNK data_ov024_0220483c;
extern M2C_UNK data_ov024_02204844;
extern M2C_UNK data_ov024_0220484c;

void func_ov024_02203d08(void *arg0) {
    func_01ff9880(arg0 + 0x584, &data_ov024_022047a8, &data_ov024_022047c4);
    func_02083cbc(&data_020fe9bc, 6, 0xC, &data_ov024_022047fc, &data_ov024_02204808, arg0 + 0x584);
    func_0208421c(&data_020fe9bc, 6, 0xC, -1, -1);
    func_02083cbc(&data_020fe9bc, 6, 0xD, &data_ov024_02204810, &data_ov024_02204820, arg0 + 0x584);
    func_0208421c(&data_020fe9bc, 6, 0xD, -1, -1);
    func_02083cbc(&data_020fe9bc, 6, 0xF, &data_ov024_02204828, 0, arg0 + 0x584);
    func_0208421c(&data_020fe9bc, 6, 0xF, -1, -1);
    func_0208cd48(arg0 + 0x458, &data_ov024_02204830, 6, arg0 + 0x584);
    func_01ff98f8(arg0 + 0x584);
    M2C_FIELD(arg0, s16 *, 0x534) = (s16) func_0208ddac(arg0 + 0x458, &data_ov024_0220483c);
    if ((func_02099458(&data_021105f8, 0xE) != 0) || (func_02099230(&data_021105f8, 0x2E) == 0)) {
        func_0208de94(arg0 + 0x458, (s32) M2C_FIELD(arg0, s16 *, 0x534), 0);
    }
    M2C_FIELD(arg0, s16 *, 0x536) = (s16) func_0208ddac(arg0 + 0x458, &data_ov024_02204844);
    if (((s32) data_021105f8 >= 5) || (func_02099230(&data_021105f8, 0x28) == 0) ||
        (func_02099458(&data_021105f8, 0x1C) != 0)) {
        func_0208de94(arg0 + 0x458, (s32) M2C_FIELD(arg0, s16 *, 0x536), 0);
    }
    M2C_FIELD(arg0, s16 *, 0x538) = (s16) func_0208ddac(arg0 + 0x458, &data_ov024_0220484c);
    if ((func_02099230(&data_021105f8, 0x33) != 0) && (func_02099458(&data_021105f8, 0x31) == 0)) {
        return;
    }
    func_0208de94(arg0 + 0x458, (s32) M2C_FIELD(arg0, s16 *, 0x538), 0);
}
