/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200f8d4(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_ov119_020e4f78(M2C_UNK *);             /* extern */
M2C_UNK func_ov119_020e8a48();                      /* extern */
extern M2C_UNK data_ov119_020eca60;
extern M2C_UNK data_ov119_020ecb70;
extern M2C_UNK data_ov119_020ecbdc;
extern M2C_UNK data_ov119_020ecc64;
extern M2C_UNK data_ov119_020eccd0;
extern M2C_UNK data_ov119_020ecd7c;
extern M2C_UNK data_ov119_020ecde8;
extern u8 data_ov119_020ece78;

void func_ov119_020e4e2c(void) {
    s32 i;
    s32 zero;
    s32 minus1;

    zero   = 0;
    minus1 = -1;
    for (i = 0; i < 5; i++) {
        func_0200f8d4(zero, minus1, M2C_FIELD(&data_ov119_020ece78 + i * 4, s32 *, 0x20));
    }
    func_ov119_020e4f78(&data_ov119_020ecc64);
    func_ov119_020e4f78(&data_ov119_020eccd0);
    func_ov119_020e4f78(&data_ov119_020ecd7c);
    func_ov119_020e4f78(&data_ov119_020ecde8);
    func_ov119_020e4f78(&data_ov119_020ecb70);
    func_ov119_020e4f78(&data_ov119_020ecbdc);
    func_ov119_020e8a48();
    if (((u32) (M2C_FIELD(&data_ov119_020eca60, s32 *, 0x44C) << 0x14) >> 0x1F) != 0) {
        func_0200f8d4(zero, minus1, M2C_FIELD(&data_ov119_020eca60, s32 *, 0x428));
        func_0200f8d4(zero, minus1, M2C_FIELD(&data_ov119_020eca60, s32 *, 0x42C));
        func_0200f8d4(zero, minus1, M2C_FIELD(&data_ov119_020eca60, s32 *, 0x430));
        func_0200f8d4(zero, minus1, M2C_FIELD(&data_ov119_020eca60, s32 *, 0x434));
    }
    if (((u32) (M2C_FIELD(&data_ov119_020eca60, s32 *, 0x44C) << 0x10) >> 0x1F) != 0) {
        func_0200f8d4(zero, minus1, M2C_FIELD(&data_ov119_020eca60, s32 *, 0x8EC));
    }
    func_0200f8d4(zero, minus1, M2C_FIELD(&data_ov119_020eca60, s32 *, 0x860));
    func_0200f8d4(zero, minus1, M2C_FIELD(&data_ov119_020eca60, s32 *, 0x864));
    func_0200f8d4(zero, minus1, M2C_FIELD(&data_ov119_020eca60, s32 *, 0));
}
