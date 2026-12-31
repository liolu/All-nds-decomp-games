#include "m2c.h"

void func_0205bf8c();
void func_ov001_021c5cf4();
void func_ov001_021c5d1c();
void func_ov001_021c4c18();
void func_ov001_021c4db8();
extern M2C_UNK data_ov001_021d1de4;

s32 func_ov001_021c48f4(s32 arg0, s32 arg1) {
    func_0205bf8c(arg0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov001_021d1de4;
    M2C_FIELD(arg0, s32 *, 0x764) = arg1;
    func_ov001_021c5cf4(arg0);
    func_ov001_021c5d1c(arg0);
    M2C_FIELD(arg0, s32 *, 0x7A0) = 0;
    M2C_FIELD(arg0, s16 *, 0x76C) = 0;
    M2C_FIELD(arg0, s32 *, 0x770) = 1;
    M2C_FIELD(arg0, s32 *, 0x768) = 0;
    func_ov001_021c4c18(arg0);
    func_ov001_021c4db8(arg0);
    return arg0;
}
