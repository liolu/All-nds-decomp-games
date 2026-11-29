#include "m2c.h"

void func_ov111_020e0e24(s32, s16);
s32 func_ov111_020e0e60(s32);
s32 func_ov111_020e0e98(s32);
extern s16 data_02032b88[];
extern u8 *data_ov111_020eccd8;

void func_ov111_020e17b0(void) {
    s32 t = func_ov111_020e0e98(3);
    func_ov111_020e0e24(func_ov111_020e0e60(1), data_02032b88[(((u16) t) >> 4) * 2 + 1]);
    *(u16 *) (data_ov111_020eccd8 + 0x50C) += 5;
}
