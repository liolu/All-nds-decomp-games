#include "m2c.h"

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
s32 func_020847b0();
s32 func_02084d10();
s32 func_0209a730();
extern u8 data_02101a58[];
extern u8 data_02113694[];
extern u8 data_ov034_022090c0[];
extern u8 data_ov034_022090e0[];
extern u8 data_ov034_02209324[];
extern u8 data_ov034_02209334[];
extern u8 data_ov034_0220933c[];
extern u8 data_ov034_0220934c[];
extern u8 data_ov034_02209354[];
extern u8 data_ov034_02209364[];
extern u8 data_ov034_0220936c[];
extern u8 data_ov034_0220937c[];
extern u8 data_ov034_02209384[];
extern u8 data_ov034_02209394[];
extern u8 data_ov034_0220939c[];
extern u8 data_ov034_022093ac[];

void func_ov034_0220109c(void *arg0) {
    s32 file[68];

    func_01ff9878(file);
    func_01ff9880(file, data_ov034_022090c0, data_ov034_022090e0);
    func_020847b0(data_02101a58, 6, 0x1A, data_ov034_02209324, data_ov034_02209334, file);
    func_02084d10(data_02101a58, 6, 0x1A, -1, -1);
    func_020847b0(data_02101a58, 6, 0x1D, data_ov034_0220933c, data_ov034_0220934c, file);
    func_02084d10(data_02101a58, 6, 0x1D, -1, -1);
    func_020847b0(data_02101a58, 6, 0x1E, data_ov034_02209354, data_ov034_02209364, file);
    func_02084d10(data_02101a58, 6, 0x1E, -1, -1);
    func_020847b0(data_02101a58, 6, 0x1F, data_ov034_0220936c, data_ov034_0220937c, file);
    func_02084d10(data_02101a58, 6, 0x1F, -1, -1);
    func_020847b0(data_02101a58, 6, 0x20, data_ov034_02209384, data_ov034_02209394, file);
    func_02084d10(data_02101a58, 6, 0x20, -1, -1);
    if (func_0209a730(data_02113694) != 0) {
        func_020847b0(data_02101a58, 6, 0x21, data_ov034_0220939c, 0, file);
        func_02084d10(data_02101a58, 6, 0x21, -1, -1);
    } else {
        func_020847b0(data_02101a58, 6, 0x21, data_ov034_022093ac, 0, file);
        func_02084d10(data_02101a58, 6, 0x21, -1, -1);
    }
    func_01ff98f8(file);
    func_01ff987c(file);
}
