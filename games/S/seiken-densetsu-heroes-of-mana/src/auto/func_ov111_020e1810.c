#include "m2c.h"

u16 func_ov111_020e0e98(s32);
s32 func_ov111_020e0e60(s32);
void func_ov111_020e0e24(s32, s16);
extern u8 data_02032b88;
extern void *data_ov111_020eccd8;

void func_ov111_020e1810(void) {
    s32 r4;

    r4 = func_ov111_020e0e98(3);
    func_ov111_020e0e24(func_ov111_020e0e60(1), *(s16 *) (&data_02032b88 + ((s32) (u16) r4 >> 4) * 4));
    *(u16 *) ((u8 *) data_ov111_020eccd8 + 0x50C) += 5;
}
