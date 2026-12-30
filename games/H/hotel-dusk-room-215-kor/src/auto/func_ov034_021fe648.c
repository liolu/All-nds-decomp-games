#include "m2c.h"

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
s32 func_02083cbc();
s32 func_0208421c();
s32 func_0209a694();
extern u8 data_020fe9bc[];
extern u8 data_021105f8[];
extern u8 data_ov034_022064fc[];
extern u8 data_ov034_0220651c[];
extern u8 data_ov034_02206760[];
extern u8 data_ov034_02206770[];
extern u8 data_ov034_02206778[];
extern u8 data_ov034_02206788[];
extern u8 data_ov034_02206790[];
extern u8 data_ov034_022067a0[];
extern u8 data_ov034_022067a8[];
extern u8 data_ov034_022067b8[];
extern u8 data_ov034_022067c0[];
extern u8 data_ov034_022067d0[];
extern u8 data_ov034_022067d8[];
extern u8 data_ov034_022067e8[];

void func_ov034_021fe648(void *arg0) {
    s32 file[68];

    func_01ff9878(file);
    func_01ff9880(file, data_ov034_022064fc, data_ov034_0220651c);
    func_02083cbc(data_020fe9bc, 6, 0x1A, data_ov034_02206760, data_ov034_02206770, file);
    func_0208421c(data_020fe9bc, 6, 0x1A, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0x1D, data_ov034_02206778, data_ov034_02206788, file);
    func_0208421c(data_020fe9bc, 6, 0x1D, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0x1E, data_ov034_02206790, data_ov034_022067a0, file);
    func_0208421c(data_020fe9bc, 6, 0x1E, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0x1F, data_ov034_022067a8, data_ov034_022067b8, file);
    func_0208421c(data_020fe9bc, 6, 0x1F, -1, -1);
    func_02083cbc(data_020fe9bc, 6, 0x20, data_ov034_022067c0, data_ov034_022067d0, file);
    func_0208421c(data_020fe9bc, 6, 0x20, -1, -1);
    if (func_0209a694(data_021105f8) != 0) {
        func_02083cbc(data_020fe9bc, 6, 0x21, data_ov034_022067d8, 0, file);
        func_0208421c(data_020fe9bc, 6, 0x21, -1, -1);
    } else {
        func_02083cbc(data_020fe9bc, 6, 0x21, data_ov034_022067e8, 0, file);
        func_0208421c(data_020fe9bc, 6, 0x21, -1, -1);
    }
    func_01ff98f8(file);
    func_01ff987c(file);
}
