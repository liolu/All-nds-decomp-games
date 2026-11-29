#include "m2c.h"

u16 func_ov111_020e5d78(s32);
s32 func_ov111_020e5d40(s32);
void func_ov111_020e5d04(s32, s16);
extern u8 data_02030644;
extern void *data_ov111_020f1bb8;

void func_ov111_020e66f0(void) {
    s32 r4;

    r4 = func_ov111_020e5d78(3);
    func_ov111_020e5d04(func_ov111_020e5d40(1), *(s16 *) (&data_02030644 + ((s32) (u16) r4 >> 4) * 4));
    *(u16 *) ((u8 *) data_ov111_020f1bb8 + 0x50C) += 5;
}
